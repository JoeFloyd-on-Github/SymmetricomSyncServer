// ---- _init @ 080483f0

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  FUN_080484b4();
  FUN_08048510();
  iVar1 = FUN_080486d0();
  return iVar1;
}


// ---- FUN_08048408 @ 08048408

void FUN_08048408(void)

{
  (*(code *)PTR_08049868)();
  return;
}


// ---- entry @ 08048490

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(FUN_0804853c,param_2,&param_3,FUN_08048640,FUN_08048690,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---- FUN_080484b4 @ 080484b4

undefined4 __regparm3 FUN_080484b4(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___0804985c != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___0804985c)();
  }
  return param_2;
}


// ---- FUN_080484e0 @ 080484e0

void __regparm3 FUN_080484e0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  if (__bss_start == '\0') {
    while (pcVar1 = *(code **)PTR_DAT_08049890, pcVar1 != (code *)0x0) {
      PTR_DAT_08049890 = PTR_DAT_08049890 + 4;
      (*pcVar1)(param_1,uVar2);
    }
    __bss_start = '\x01';
  }
  return;
}


// ---- FUN_08048510 @ 08048510

/* WARNING: Removing unreachable block (ram,0x08048528) */

void FUN_08048510(void)

{
  return;
}


// ---- FUN_0804853c @ 0804853c

undefined4 FUN_0804853c(void)

{
  undefined4 local_e0;
  char local_dc [192];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_18 = 0;
  local_14 = 0;
  do {
    if (3 < local_14) {
LAB_080485aa:
      if (local_18 == 0) {
        perror("open fpga");
        local_e0 = 0xffffffff;
      }
      else {
        local_1c = getHC12SW_Version(local_10,local_dc);
        close(local_10);
        if (local_1c == 0) {
          printf("hc12 version: %s\n",local_dc);
          local_e0 = 0;
        }
        else {
          printf("getHC12SW_Version returns error code: %d.\n",local_1c);
          local_e0 = 0xffffffff;
        }
      }
      return local_e0;
    }
    local_10 = open("/dev/fpga",2);
    if (local_10 != -1) {
      local_18 = 1;
      goto LAB_080485aa;
    }
    usleep(1000);
    local_14 = local_14 + 1;
  } while( true );
}


// ---- FUN_08048640 @ 08048640

/* WARNING: Removing unreachable block (ram,0x08048674) */
/* WARNING: Removing unreachable block (ram,0x08048676) */

void FUN_08048640(void)

{
  EVP_PKEY_CTX *in_stack_ffffffe4;
  
  _init(in_stack_ffffffe4);
  return;
}


// ---- FUN_08048690 @ 08048690

void FUN_08048690(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&DAT_08049770)[iVar1])();
  }
  _fini();
  return;
}


// ---- FUN_080486d0 @ 080486d0

undefined4 __regparm3 FUN_080486d0(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_08049770;
  pcVar1 = DAT_08049770;
  while (pcVar1 != (code *)0xffffffff) {
    puVar2 = puVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*puVar2;
  }
  return param_2;
}


// ---- _fini @ 080486f4

void __regparm3 _fini(undefined4 param_1)

{
  FUN_080484e0(param_1);
  return;
}


