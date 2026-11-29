// ---- _init @ 08048978

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  FUN_08048c34();
  FUN_08048c90();
  iVar1 = FUN_0804a6b0();
  return iVar1;
}


// ---- FUN_08048990 @ 08048990

void FUN_08048990(void)

{
  (*(code *)PTR_0804b0f0)();
  return;
}


// ---- entry @ 08048c10

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(FUN_08049bfc,param_2,&param_3,FUN_0804a5f0,FUN_0804a640,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---- FUN_08048c34 @ 08048c34

undefined4 __regparm3 FUN_08048c34(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___0804b0e4 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___0804b0e4)();
  }
  return param_2;
}


// ---- FUN_08048c60 @ 08048c60

void __regparm3 FUN_08048c60(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  if (DAT_0804b1a8 == '\0') {
    while (pcVar1 = *(code **)PTR_DAT_0804b198, pcVar1 != (code *)0x0) {
      PTR_DAT_0804b198 = PTR_DAT_0804b198 + 4;
      (*pcVar1)(param_1,uVar2);
    }
    DAT_0804b1a8 = '\x01';
  }
  return;
}


// ---- FUN_08048c90 @ 08048c90

/* WARNING: Removing unreachable block (ram,0x08048ca8) */

void FUN_08048c90(void)

{
  return;
}


// ---- FUN_08048cbc @ 08048cbc

undefined4 FUN_08048cbc(uint param_1)

{
  byte *pbVar1;
  ssize_t sVar2;
  int iVar3;
  __fd_mask *p_Var4;
  timeval local_a4;
  fd_set local_9c;
  char local_d [5];
  
  local_a4.tv_sec = 0;
  local_a4.tv_usec = 0;
  iVar3 = 0x20;
  p_Var4 = local_9c.fds_bits;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *p_Var4 = 0;
    p_Var4 = p_Var4 + 1;
  }
  pbVar1 = (byte *)((int)local_9c.fds_bits + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4);
  *pbVar1 = *pbVar1 | '\x01' << (param_1 & 7);
  iVar3 = select(param_1 + 1,&local_9c,(fd_set *)0x0,(fd_set *)0x0,&local_a4);
  if ((((iVar3 == -1) ||
       ((*(byte *)((int)local_9c.fds_bits + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4) >>
         (param_1 & 7) & 1) == 0)) || (sVar2 = read(param_1,local_d,1), sVar2 != 1)) ||
     (local_d[0] != '\x03')) {
    return 0;
  }
  printf("Received abort character (Ctrl-C) ...\n");
  return 1;
}


// ---- FUN_08048dbe @ 08048dbe

void FUN_08048dbe(int param_1,uint param_2)

{
  uint param1;
  uint local_8;
  
  for (local_8 = 0; (local_8 < param_2 && (*(char *)(local_8 + param_1) != '\0'));
      local_8 = local_8 + 1) {
    param1 = (uint)*(char *)(local_8 + param_1);
    printf("0x%02x, ",param1);
    if ((int)local_8 % 0x14 == 0x13) {
      printf("\r\n",param1);
    }
  }
  printf("\r\n");
  return;
}


// ---- FUN_08048e3e @ 08048e3e

undefined4
FUN_08048e3e(char *param_1,uint param_2,uint param_3,char *param_4,__time_t param_5,int param_6,
            int *param_7,int param_8)

{
  byte *pbVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  __fd_mask *p_Var5;
  char *local_c4;
  int local_bc;
  timeval local_b4;
  fd_set local_ac;
  int local_20;
  char *local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  if (param_8 != 0) {
    printf("TERM STRING: ");
    sVar2 = strlen(param_4);
    FUN_08048dbe(param_4,sVar2);
  }
  memset(param_1,0,4);
  local_10 = 0xffffffff;
  local_18 = param_2;
  local_20 = 0;
  local_bc = 0;
  local_1c = param_1;
  do {
    while( true ) {
      while( true ) {
        if (local_20 != 0) {
          if (param_7 != (int *)0x0) {
            *param_7 = local_bc;
          }
          return local_10;
        }
        local_b4.tv_sec = param_5;
        local_b4.tv_usec = 0;
        iVar4 = 0x20;
        p_Var5 = local_ac.fds_bits;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *p_Var5 = 0;
          p_Var5 = p_Var5 + 1;
        }
        pbVar1 = (byte *)((int)local_ac.fds_bits + ((int)(param_3 & 0x1f) >> 3) + (param_3 >> 5) * 4
                         );
        *pbVar1 = *pbVar1 | '\x01' << (param_3 & 7);
        iVar4 = select(param_3 + 1,&local_ac,(fd_set *)0x0,(fd_set *)0x0,&local_b4);
        if (iVar4 != -1) break;
        printf(">>> select call returns error\n");
        if (0x10 < param_2) {
          local_bc = 0x10;
          strcpy(param_1,"Select error!\r\n");
        }
        local_20 = 1;
        local_10 = 0xffffffff;
      }
      if ((*(byte *)((int)local_ac.fds_bits + ((int)(param_3 & 0x1f) >> 3) + (param_3 >> 5) * 4) >>
           (param_3 & 7) & 1) != 0) break;
      local_20 = 1;
      local_10 = 0xffffffff;
      printf("select call timed out. DoneReading is TRUE\n");
    }
    local_14 = read(param_3,local_1c,local_18);
    if (param_6 != 1) {
      local_c4 = local_1c;
      while( true ) {
        if ((local_14 <= (uint)((int)local_c4 - (int)local_1c)) || (*local_c4 == '\0'))
        goto LAB_08049056;
        if (param_8 != 0) {
          printf("Checking 0x%x\n",(int)*local_c4);
        }
        pcVar3 = strchr(param_4,(int)*local_c4);
        if (pcVar3 != (char *)0x0) break;
        local_c4 = local_c4 + 1;
      }
      if (param_8 != 0) {
        printf("FOUND IT!\n");
      }
      local_10 = 0;
      local_20 = 1;
    }
LAB_08049056:
    local_1c = local_1c + local_14;
    local_bc = local_bc + local_14;
    local_18 = local_18 - local_14;
    pcVar3 = strchr(param_4,(int)local_1c[-1]);
    if (pcVar3 != (char *)0x0) {
      if (param_6 == 1) {
        local_bc = local_bc + -1;
        local_18 = local_18 + 1;
        local_1c = local_1c + -1;
      }
      local_10 = 0;
      local_20 = 1;
    }
    if (local_18 == 0) {
      local_20 = 1;
    }
    else {
      *local_1c = '\0';
    }
  } while( true );
}


// ---- FUN_0804910a @ 0804910a

undefined4 FUN_0804910a(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  char local_31c [304];
  char local_1ec [316];
  uint local_b0;
  int local_64;
  int local_60;
  char local_5c [72];
  uint local_14;
  uint local_10;
  
  local_64 = 1;
  local_14 = 0;
  for (local_10 = 0; (local_10 < param_2 && (*(char *)(local_10 + param_1) != 'S'));
      local_10 = local_10 + 1) {
  }
  do {
    if (param_2 <= local_14) {
      return 0;
    }
    local_b0 = 1;
    local_14 = local_10;
    while (local_14 = local_14 + 1, local_14 < param_2) {
      if (0x96 < local_b0) {
        printf("programming failed at record %4d exceeded max allowed length. ",local_64);
        printf("\r\nProbable corrupted program image in NIC flash memory\r\n");
        return 0xffffffff;
      }
      if (*(char *)(local_14 + param_1) == 'S') break;
      local_b0 = local_b0 + 1;
    }
    write(param_5,(void *)(local_10 + param_1),local_14 - local_10);
    iVar1 = FUN_08048e3e(local_5c,0x32,param_4,&DAT_0804a82d,0xf,0,&local_60,0);
    if (iVar1 != 0) {
      snprintf(local_1ec,299,"FM timeout at record %4d, FMString = %s, CharsRead = %d\r\n",local_64,
               local_5c,local_60);
      printf("%s\r\n",local_1ec);
      fflush(stdout);
    }
    if ((local_5c[0] != '*') || (local_60 != 1)) {
      pcVar2 = strstr(local_5c,"\r\nProgrammed\r\n(E)rase or (");
      if (pcVar2 == (char *)0x0) {
        snprintf(local_31c,299,
                 "programming failed at record %4d, bad FM response: %s, CharsRead = %d",local_64,
                 local_5c,local_60);
        printf("%s\r\n",local_31c);
        fflush(stdout);
        return 0xffffffff;
      }
      printf("%4d S records programmed\r\n",local_64);
      fflush(stdout);
      return 0;
    }
    local_10 = local_14;
    if (local_64 % 100 == 0) {
      printf("%4d S records programmed\r\n",local_64);
      fflush(stdout);
    }
    local_64 = local_64 + 1;
    iVar1 = FUN_08048cbc(param_3);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  } while( true );
}


// ---- FUN_08049381 @ 08049381

undefined4 FUN_08049381(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  int local_10;
  
  local_30 = 0;
  local_10 = open("/dev/fpga",2);
  if (local_10 == -1) {
    perror("open fpga");
    return 0xffffffff;
  }
  bzero(&local_2c,0x10);
  local_28 = 0x54;
  local_2c = &local_30;
  if (param_1 == 0) {
    local_30 = 3;
    iVar1 = ioctl(local_10,0xc010cb09,&local_2c);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      printf("ioctl returns error (%d)\r\n",*piVar2);
      close(local_10);
      return 0xffffffff;
    }
    usleep(10);
    local_30 = 2;
    iVar1 = ioctl(local_10,0xc010cb09,&local_2c);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      printf("ioctl returns error (%d)\r\n",*piVar2);
      close(local_10);
      return 0xffffffff;
    }
  }
  else {
    local_30 = 1;
    iVar1 = ioctl(local_10,0xc010cb09,&local_2c);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      printf("ioctl returns error (%d)\r\n",*piVar2);
      close(local_10);
      return 0xffffffff;
    }
    usleep(10);
    local_30 = 0;
    iVar1 = ioctl(local_10,0xc010cb09,&local_2c);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      printf("ioctl returns error (%d)\r\n",*piVar2);
      close(local_10);
      return 0xffffffff;
    }
  }
  close(local_10);
  return 0;
}


// ---- FUN_08049586 @ 08049586

void FUN_08049586(char *param_1)

{
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    printf("HC12 programming aborted\r\n");
  }
  else {
    printf("HC12 programming aborted: %s\r\n",param_1);
  }
  return;
}


// ---- FUN_080495c1 @ 080495c1

uint FUN_080495c1(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  uint local_970;
  char local_96c [299];
  undefined1 local_841;
  char local_83c [299];
  undefined1 local_711;
  char local_70c [299];
  undefined1 local_5e1;
  char local_5dc [299];
  undefined1 local_4b1;
  char local_4ac [255];
  undefined1 local_3ad;
  char local_3ac [304];
  char local_27c [304];
  char local_14c [299];
  undefined1 local_21;
  undefined4 local_14;
  uint local_10;
  
  printf("Preparing to load program into HC12 ...\r\n");
  local_10 = FUN_08049381(0);
  if (local_10 == 0) {
    tcflush(param_3,2);
    local_10 = FUN_08048e3e(&DAT_0804b1c0,0xc80,param_3,&DAT_0804a9b8,0xf,0,&local_14,0);
    if (local_10 == 0) {
      pcVar1 = strstr(&DAT_0804b1c0,"\r\n(E)rase or (P)rogram:");
      if (pcVar1 == (char *)0x0) {
        snprintf(local_27c,299,"HC12 responded incorrectly to request to enter loading mode (%s)",
                 &DAT_0804b1c0);
        FUN_08049381(1);
        FUN_08048dbe(&DAT_0804b1c0,local_14);
        FUN_08049586(local_27c);
        local_970 = 0xffffffff;
      }
      else {
        printf("Erasing present HC12 program...\r\n");
        write(param_4,&DAT_0804aa76,1);
        iVar2 = FUN_08048e3e(&DAT_0804b1c0,0xc80,param_3,&DAT_0804a9b8,0xf,0,&local_14,0);
        local_10 = (uint)(iVar2 != 0);
        if (local_10 == 0) {
          pcVar1 = strstr(&DAT_0804b1c0,"E\r\nErased\r\n(E)rase or (P)rogram:");
          if (pcVar1 == (char *)0x0) {
            FUN_08049381(1);
            snprintf(local_4ac,0xff,"HC12 responded incorrectly to erase request (%s)",&DAT_0804b1c0
                    );
            local_3ad = 0;
            FUN_08048dbe(&DAT_0804b1c0,local_14);
            FUN_08049586(local_4ac);
            local_970 = 0xffffffff;
          }
          else {
            printf("Erased, loading new program...\r\n");
            write(param_4,&DAT_0804ab1d,1);
            iVar2 = FUN_08048e3e(&DAT_0804b1c0,0xc80,param_3,&DAT_0804ab1f,0xf,0,&local_14,0);
            local_10 = (uint)(iVar2 != 0);
            if (local_10 == 0) {
              pcVar1 = strstr(&DAT_0804b1c0,"P\r\n");
              if (pcVar1 == (char *)0x0) {
                snprintf(local_70c,299,"HC12 responded incorrectly to program request (%s)",
                         &DAT_0804b1c0);
                local_5e1 = 0;
                FUN_08048dbe(&DAT_0804b1c0,local_14);
                FUN_08049381(1);
                FUN_08049586(local_70c);
                local_970 = 0xffffffff;
              }
              else {
                iVar2 = FUN_0804910a(param_2[1],*param_2,param_1,param_3,param_4);
                local_10 = (uint)(iVar2 != 0);
                if (local_10 == 0) {
                  printf("HC12 successfully programmed. Restarting it...\r\n");
                  local_10 = FUN_08049381(1);
                  if (local_10 == 0) {
                    iVar2 = FUN_08048e3e(&DAT_0804b1c0,0xc80,param_3,&DAT_0804abeb,0x1e,0,&local_14,
                                         0);
                    local_10 = (uint)(iVar2 != 0);
                    if (local_10 == 0) {
                      pcVar1 = strstr(&DAT_0804b1c0,"Timing Module Startup\n\r");
                      if (pcVar1 == (char *)0x0) {
                        snprintf(local_96c,299,"HC12 startup string is not correct: %s",
                                 &DAT_0804b1c0);
                        local_841 = 0;
                        FUN_08048dbe(&DAT_0804b1c0,local_14);
                        FUN_08049586(local_96c);
                        fflush(stdout);
                        fflush(stderr);
                        system("hc12init");
                        fflush(stdout);
                        fflush(stderr);
                        local_970 = 0xffffffff;
                      }
                      else {
                        fflush(stdout);
                        fflush(stderr);
                        system("hc12init");
                        printf("HC12 is running. Program down load process is done\r\n");
                        fflush(stdout);
                        fflush(stderr);
                        local_970 = local_10;
                      }
                    }
                    else {
                      snprintf(local_83c,299,"HC12 did not restart (%s)",&DAT_0804b1c0);
                      local_711 = 0;
                      FUN_08048dbe(&DAT_0804b1c0,local_14);
                      FUN_08049586(local_83c);
                      local_970 = local_10;
                    }
                  }
                  else {
                    FUN_08049586("Fpga driver failed to set HC12 to run mode");
                    local_970 = local_10;
                  }
                }
                else {
                  FUN_08049381(1);
                  FUN_08049586(&DAT_0804ab8b);
                  local_970 = local_10;
                }
              }
            }
            else {
              snprintf(local_5dc,299,"HC12 did not respond to program request (%s)",&DAT_0804b1c0);
              local_4b1 = 0;
              FUN_08049381(1);
              FUN_08049586(local_5dc);
              local_970 = local_10;
            }
          }
        }
        else {
          snprintf(local_3ac,299,"HC12 did not respond to erase request (%s)",&DAT_0804b1c0);
          FUN_08049381(1);
          FUN_08048dbe(&DAT_0804b1c0,local_14);
          FUN_08049586(local_3ac);
          local_970 = local_10;
        }
      }
    }
    else {
      FUN_08049381(1);
      snprintf(local_14c,299,"HC12 did not respond to request to enter loading mode, (%s)",
               &DAT_0804b1c0);
      local_21 = 0;
      FUN_08048dbe(&DAT_0804b1c0,local_14);
      FUN_08049586(local_14c);
      local_970 = local_10;
    }
  }
  else {
    FUN_08049586("Fpga driver failed to set HC12 to download mode");
    local_970 = local_10;
  }
  return local_970;
}


// ---- FUN_08049bfc @ 08049bfc

/* WARNING: Removing unreachable block (ram,0x0804a0bc) */

int FUN_08049bfc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  size_t *param1;
  undefined4 uVar3;
  int local_2c0;
  size_t local_2bc [33];
  size_t local_238;
  int local_234;
  size_t local_230;
  char local_22c [264];
  int local_124;
  int local_120;
  termios local_11c;
  termios local_dc;
  size_t local_9c;
  void *local_98;
  undefined4 local_94;
  int local_8c;
  int local_88;
  size_t local_84;
  void *local_80;
  undefined1 local_7c [44];
  size_t local_50;
  FILE *local_14;
  int local_10;
  
  local_10 = 0;
  local_14 = (FILE *)0x0;
  local_80 = (void *)0x0;
  local_120 = 0;
  if (param_1 < 2) {
    printf("Usage: hc12downld imgfile [-d].\n");
    local_2c0 = 1;
  }
  else {
    iVar1 = FUN_0804a680(*(undefined4 *)(param_2 + 4),local_7c);
    if (iVar1 == 0) {
      local_14 = fopen(*(char **)(param_2 + 4),"rb");
      if (local_14 == (FILE *)0x0) {
        perror("fopen");
        local_2c0 = 1;
      }
      else {
        local_80 = malloc(local_50);
        if (local_80 == (void *)0x0) {
          fclose(local_14);
          perror("malloc");
          local_2c0 = 1;
        }
        else {
          local_84 = fread(local_80,local_50,1,local_14);
          fclose(local_14);
          if (local_84 == 0) {
            free(local_80);
            perror("fread");
            local_2c0 = 1;
          }
          else {
            local_9c = local_50;
            local_98 = local_80;
            local_94 = 0;
            iVar1 = FUN_0804a680("/var/run/sysplex.pid",local_7c);
            if (iVar1 == -1) {
              piVar2 = __errno_location();
              if (*piVar2 == 2) {
                local_120 = 0;
              }
              else {
                local_120 = 0;
              }
            }
            else {
              local_14 = fopen("/var/run/sysplex.pid","r");
              if (local_14 == (FILE *)0x0) {
                free(local_80);
                perror("fopen /var/run/sysplex.pid");
                return 1;
              }
              local_10 = fscanf(local_14,"%d",&local_124);
              fclose(local_14);
              if (local_10 == 0) {
                free(local_80);
                perror("fscanf");
                return 1;
              }
              sprintf(local_22c,"/proc/%d",local_124);
              iVar1 = FUN_0804a680(local_22c,local_7c);
              if (iVar1 == -1) {
                piVar2 = __errno_location();
                if (*piVar2 == 2) {
                  local_120 = 0;
                }
                else {
                  local_120 = 0;
                }
              }
              else {
                local_120 = 1;
              }
            }
            local_88 = open("/dev/tts/1",2);
            if (local_88 == -1) {
              free(local_80);
              perror("open /dev/tts/1");
              local_2c0 = 1;
            }
            else {
              bzero(&local_dc,0x3c);
              iVar1 = tcgetattr(local_88,&local_dc);
              if (iVar1 == 0) {
                bzero(&local_11c,0x3c);
                cfsetispeed(&local_11c,0xf);
                cfsetospeed(&local_11c,0xf);
                local_11c.c_iflag = 1;
                local_11c.c_oflag = 0;
                local_11c.c_cflag = 0xcbf;
                local_11c.c_lflag = 0;
                local_11c.c_line = '\0';
                builtin_memcpy(local_11c.c_cc,"\x03\x1c\x7f\x15\x04\x05\x01",8);
                builtin_memcpy(local_11c.c_cc + 8,"\x11\x13\x1a",4);
                builtin_memcpy(local_11c.c_cc + 0xc,"\x12\x0f\x17\x16",5);
                tcsetattr(local_88,0,&local_11c);
                tcflush(local_88,2);
                local_8c = 0;
                if ((param_1 < 3) || (iVar1 = strcmp(*(char **)(param_2 + 8),"-d"), iVar1 != 0)) {
                  fflush(stdout);
                  fflush(stderr);
                  if (local_120 != 0) {
                    system("/usr/bin/stopsupvise sysplex");
                    system("/etc/rc.d/init.d/sysplex stop");
                  }
                  fflush(stdout);
                  fflush(stderr);
                  local_10 = FUN_080495c1(local_8c,&local_9c,local_88,local_88);
                  fflush(stdout);
                  fflush(stderr);
                  if (local_120 != 0) {
                    system("ln -s ../service.d/sysplex /var/service/sysplex");
                  }
                  fflush(stdout);
                  fflush(stderr);
                }
                else {
                  uVar3 = 0;
                  param1 = (size_t *)fileno(stdout);
                  setupterm(0,param1,uVar3);
                  uVar3 = tigetstr("clear");
                  putp(uVar3);
                  do {
                    printf("\n ----------------------------\n",param1);
                    printf(" 1: Set HC12 to Download mode\n");
                    printf(" 2: Set HC12 to Run mode\n");
                    printf(" 3: Download program\n");
                    printf(" 4: Iterate download program multiple times\n");
                    printf(" 5: Clear the screen\n");
                    printf(" ----------------------------\n");
                    printf(" 0: Quit\n");
                    printf(" ----------------------------\n");
                    printf(" Enter: ");
                    param1 = &local_230;
                    iVar1 = scanf("%d");
                    if (iVar1 == 0) {
                      param1 = local_2bc;
                      scanf("%s");
                      local_230 = 999;
                    }
                    switch(local_230) {
                    case 0:
                      local_230 = 0;
                      printf("\n\n Exiting ......\n",param1);
                      break;
                    case 1:
                      local_10 = FUN_08049381(0);
                      break;
                    case 2:
                      local_10 = FUN_08049381(1);
                      break;
                    case 3:
                      if (local_120 != 0) {
                        system("/usr/bin/stopsupvise sysplex");
                        system("/etc/rc.d/init.d/sysplex stop");
                      }
                      param1 = &local_9c;
                      local_10 = FUN_080495c1(local_8c,param1,local_88,local_88);
                      if (local_120 != 0) {
                        system("ln -s ../service.d/sysplex /var/service/sysplex");
                      }
                      break;
                    case 4:
                      printf(" Enter iteration: ",param1);
                      param1 = &local_238;
                      iVar1 = scanf("%d");
                      if (iVar1 == 0) {
                        param1 = local_2bc;
                        scanf("%s");
                        local_230 = 999;
                        printf("\n Invalid choice. Please enter a choice.\n",param1);
                      }
                      else {
                        if (local_120 != 0) {
                          system("/usr/bin/stopsupvise sysplex");
                          system("/etc/rc.d/init.d/sysplex stop");
                        }
                        for (local_234 = 0; local_234 < (int)local_238; local_234 = local_234 + 1) {
                          printf("\n>> Executing the %d-th download...\n",local_234 + 1);
                          local_10 = FUN_080495c1(local_8c,&local_9c,local_88,local_88);
                          if (local_10 != 0) {
                            param1 = (size_t *)(local_234 + 1);
                            printf(" Download HC12 program failed at %d-th iteratrion.\n",
                                   (int)param1);
                            break;
                          }
                          param1 = (size_t *)(local_234 + 1);
                          printf(">> %d-th download finished successfully.\n",(int)param1);
                        }
                        if (local_120 != 0) {
                          system("ln -s ../service.d/sysplex /var/service/sysplex");
                        }
                      }
                      break;
                    case 5:
                      uVar3 = tigetstr("clear");
                      putp(uVar3);
                      break;
                    default:
                      printf("\n Invalid choice. Please enter a choice.\n",param1);
                    }
                  } while (local_230 != 0);
                }
                free(local_80);
                close(local_8c);
                tcsetattr(local_88,0,&local_dc);
                tcflush(local_88,2);
                close(local_88);
                local_2c0 = local_10;
              }
              else {
                free(local_80);
                close(local_88);
                perror("tcgetattr");
                local_2c0 = 1;
              }
            }
          }
        }
      }
    }
    else {
      perror("stat");
      local_2c0 = 1;
    }
  }
  return local_2c0;
}


// ---- FUN_0804a5f0 @ 0804a5f0

/* WARNING: Removing unreachable block (ram,0x0804a624) */
/* WARNING: Removing unreachable block (ram,0x0804a626) */

void FUN_0804a5f0(void)

{
  EVP_PKEY_CTX *in_stack_ffffffe4;
  
  _init(in_stack_ffffffe4);
  return;
}


// ---- FUN_0804a640 @ 0804a640

void FUN_0804a640(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&DAT_0804b000)[iVar1])();
  }
  _fini();
  return;
}


// ---- FUN_0804a680 @ 0804a680

void FUN_0804a680(char *param_1,stat *param_2)

{
  __xstat(3,param_1,param_2);
  return;
}


// ---- FUN_0804a6b0 @ 0804a6b0

undefined4 __regparm3 FUN_0804a6b0(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0804b000;
  pcVar1 = DAT_0804b000;
  while (pcVar1 != (code *)0xffffffff) {
    puVar2 = puVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*puVar2;
  }
  return param_2;
}


// ---- _fini @ 0804a6d4

void __regparm3 _fini(undefined4 param_1)

{
  FUN_08048c60(param_1);
  return;
}


