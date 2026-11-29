// ---- _init @ 08048a14

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  FUN_08048c64();
  FUN_08048cc0();
  iVar1 = FUN_08049510();
  return iVar1;
}


// ---- FUN_08048a2c @ 08048a2c

void FUN_08048a2c(void)

{
  (*(code *)PTR_0804a9ac)();
  return;
}


// ---- entry @ 08048c40

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(FUN_0804918a,param_2,&param_3,FUN_08049480,FUN_080494d0,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---- FUN_08048c64 @ 08048c64

undefined4 __regparm3 FUN_08048c64(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___0804a9a0 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___0804a9a0)();
  }
  return param_2;
}


// ---- FUN_08048c90 @ 08048c90

void __regparm3 FUN_08048c90(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  if (__bss_start == '\0') {
    while (pcVar1 = *(code **)PTR_DAT_0804aa38, pcVar1 != (code *)0x0) {
      PTR_DAT_0804aa38 = PTR_DAT_0804aa38 + 4;
      (*pcVar1)(param_1,uVar2);
    }
    __bss_start = '\x01';
  }
  return;
}


// ---- FUN_08048cc0 @ 08048cc0

/* WARNING: Removing unreachable block (ram,0x08048cd8) */

void FUN_08048cc0(void)

{
  return;
}


// ---- FUN_08048e34 @ 08048e34

undefined4 FUN_08048e34(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *local_24;
  uint *local_20;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  local_24 = &local_14;
  local_20 = &local_18;
  iVar1 = ioctl(param_1,0x8008cb02,&local_24);
  if (iVar1 < 0) {
    perror("TimeToHC12d: Could not read time from timing engine");
    local_10 = 0xffffffff;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_14;
    param_2[1] = (local_18 & 0xfffffff) * 5;
  }
  return local_10;
}


// ---- FUN_08048eba @ 08048eba

undefined4 FUN_08048eba(__time_t *param_1)

{
  timeval local_14;
  
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  *param_1 = local_14.tv_sec;
  param_1[1] = local_14.tv_usec * 1000;
  return 0;
}


// ---- FUN_08048f1a @ 08048f1a

undefined4 FUN_08048f1a(int *param_1)

{
  bool bVar1;
  __sighandler_t p_Var2;
  int iVar3;
  int local_10;
  undefined4 local_c;
  
  bVar1 = false;
  local_c = 0;
  p_Var2 = signal(0xf,(__sighandler_t)&LAB_08048e00);
  if (p_Var2 == (__sighandler_t)0xffffffff) {
    perror("SIGHANDLER");
    local_c = 0xfffffffd;
  }
  local_10 = 0;
  do {
    if (3 < local_10) {
LAB_08048fba:
      if (!bVar1) {
        local_c = 0xfffffffe;
      }
      return local_c;
    }
    iVar3 = open("/dev/fpga",2);
    *param_1 = iVar3;
    if (*param_1 != -1) {
      bVar1 = true;
      goto LAB_08048fba;
    }
    usleep(10000);
    local_10 = local_10 + 1;
  } while( true );
}


// ---- FUN_08048fd0 @ 08048fd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_08048fd0(undefined4 param_1,double *param_2)

{
  int iVar1;
  InsState local_5c [52];
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_10;
  
  InsState::InsState(local_5c);
  local_10 = 0;
                    /* try { // try from 08049001 to 08049005 has its CatchHandler @ 08049013 */
  local_28 = InsState::getNTPStratum();
  local_28 = local_28 & 0xff;
  iVar1 = FUN_08048e34(param_1,&local_1c);
  if (iVar1 != 0) {
    local_10 = 2;
  }
  iVar1 = FUN_08048eba(&local_24);
  if (iVar1 != 0) {
    local_10 = 2;
  }
  if ((10 < (int)local_28) || ((int)local_28 < 0)) {
    local_10 = 1;
  }
  iVar1 = local_10;
  if (local_10 == 0) {
    *param_2 = _DAT_08049600 * (double)(local_20 - local_18) + (double)(local_24 - local_1c);
  }
  else {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
  }
  InsState::~InsState(local_5c);
  return iVar1;
}


// ---- FUN_0804913a @ 0804913a

void FUN_0804913a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_8c [132];
  
  if ((0 < param_5) && (param_5 != 0x10)) {
    param_5 = param_5 + -1;
  }
  setHC12ModuleX86Bias(param_1,param_2,param_3,param_4,param_5,param_6,param_7,local_8c);
  return;
}


// ---- FUN_0804918a @ 0804918a

void FUN_0804918a(void)

{
  __pid_t _Var1;
  size_t __n;
  InsState local_ac [60];
  int local_70;
  char local_6c [48];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  char local_29;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  InsState::InsState(local_ac);
  daemon(0,0);
                    /* try { // try from 080491e7 to 0804927f has its CatchHandler @ 08049387 */
  local_18 = creat("/var/run/TimeToHC12d.pid",0x1a4);
  if (local_18 != 0) {
    _Var1 = getpid();
    sprintf(local_6c,"%d\n",_Var1);
    __n = strlen(local_6c);
    write(local_18,local_6c,__n);
    close(local_18);
  }
  local_10 = FUN_08048f1a(&local_1c);
  if (local_10 != 0) {
                    /* WARNING: Subroutine does not return */
    exit(local_10);
  }
  do {
    local_14 = FUN_08048fd0(local_1c,&local_3c,&local_70);
    local_20 = (uint)(local_14 == 0);
                    /* try { // try from 0804929f to 080492e7 has its CatchHandler @ 080492f5 */
    local_24 = InsState::getNTPStratum();
    local_24 = local_24 & 0xff;
    local_29 = InsState::getNTPRefClkType();
    local_30 = InsState::getNTPRefid();
    local_28 = InsState::getNTPLeap();
    local_28 = local_28 & 0xff;
    if ((local_29 == '-') || (local_29 == -1)) {
      local_20 = 0;
    }
    FUN_0804913a(local_1c,local_20,local_3c,local_38,local_24,local_30,local_28);
    usleep(2100000 - local_70 / 1000);
    usleep(2000000);
  } while( true );
}


// ---- FUN_080493ba @ 080493ba

void FUN_080493ba(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_0804aa44);
    __cxa_atexit(FUN_0804940e,0,PTR_DAT_0804a99c);
  }
  return;
}


// ---- FUN_0804940e @ 0804940e

void FUN_0804940e(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_0804aa44);
  return;
}


// ---- FUN_08049438 @ 08049438

void FUN_08049438(void)

{
  FUN_080493ba(1,0xffff);
  return;
}


// ---- min<unsigned_int> @ 08049452

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int const& std::min<unsigned int>(unsigned int const&, unsigned int const&) */

uint * std::min<unsigned_int>(uint *param_1,uint *param_2)

{
  uint *local_8;
  
  if (*param_2 < *param_1) {
    local_8 = param_2;
  }
  else {
    local_8 = param_1;
  }
  return local_8;
}


// ---- FUN_08049480 @ 08049480

/* WARNING: Removing unreachable block (ram,0x080494b4) */
/* WARNING: Removing unreachable block (ram,0x080494b6) */

void FUN_08049480(void)

{
  EVP_PKEY_CTX *in_stack_ffffffe4;
  
  _init(in_stack_ffffffe4);
  return;
}


// ---- FUN_080494d0 @ 080494d0

void FUN_080494d0(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&DAT_0804a87c)[iVar1])();
  }
  _fini();
  return;
}


// ---- FUN_08049510 @ 08049510

undefined4 __regparm3 FUN_08049510(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_FUN_0804a880;
  pcVar1 = (code *)PTR_FUN_0804a880;
  while (pcVar1 != (code *)0xffffffff) {
    ppuVar2 = ppuVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*ppuVar2;
  }
  return param_2;
}


// ---- _fini @ 08049534

void __regparm3 _fini(undefined4 param_1)

{
  FUN_08048c90(param_1);
  return;
}


