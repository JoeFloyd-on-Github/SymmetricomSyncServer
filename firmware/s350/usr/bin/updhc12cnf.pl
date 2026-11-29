#!/usr/bin/perl -w

use strict;

# Usage: updhc12cnf.pl var1=value1 var2=value2 ...
# The caller can specify as many as var=value as it wants.
# The var1, var2 names must match the names defined in the
# /etc/hc12.conf file. For example,
#   updhc12cnf.pl GPS_Current_Pos=1,1,2,3,-1,4,5,6,7,8,9
#
# Since the script does literal replacements of var(s) with new
# value(s), the caller has to pay attention the data type of the
# var(s). For example, all cable delays are floating point numbers.
# Incorrect data type would cause problem for the hc12init
# program that reads the data to initialize the hc12 timing engine.

# The conf file.
my $hc12conf = "/etc/hc12.conf";

# The lock file.
my $lockfile = "/var/lock/updhc12cnf.lock";

# -------------------------------------------------------------
# main entry
# -------------------------------------------------------------

# Check the lock file first.
if (-f $lockfile)
{
  print "An instance of updhc12cnf.pl is already running.\n";
  exit 1;
}

if (! -f $hc12conf)
{
  print "Error: $hc12conf does not exist.\n";
  exit 1;
}

my $FHLOCK;
open(FHLOCK, "> $lockfile");
close(FHLOCK);

local $/;
my $FHANDLE;
open(FHANDLE, "$hc12conf");
my $filebuf = <FHANDLE>;
close(FHANDLE);

my $var;
while (defined($var = shift))
{
  if ($var =~ /(.*?)=/)
  {
    my $name = $1;
    if ($filebuf =~ $name)
    {
      $filebuf =~ s/$name=.*/$var/;
    }
    else
    {
      $filebuf .= "\n$var\n";
    }
  }
}

# Update the file with the input data.
open(FHANDLE, "> $hc12conf");
print FHANDLE $filebuf;
close(FHANDLE);

unlink($lockfile);
exit 0;
