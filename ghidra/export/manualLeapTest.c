// ---- _init @ 0804884c

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  FUN_080489e4();
  FUN_08048a40();
  iVar1 = FUN_08048e30();
  return iVar1;
}


// ---- FUN_08048864 @ 08048864

void FUN_08048864(void)

{
  (*(code *)PTR_0804a194)();
  return;
}


// ---- entry @ 080489c0

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(&LAB_08048b70,param_2,&param_3,FUN_08048da0,FUN_08048df0,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---- FUN_080489e4 @ 080489e4

undefined4 __regparm3 FUN_080489e4(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___0804a188 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___0804a188)();
  }
  return param_2;
}


// ---- FUN_08048a10 @ 08048a10

void __regparm3 FUN_08048a10(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  if (DAT_0804a284 == '\0') {
    while (pcVar1 = *(code **)PTR_DAT_0804a1f0, pcVar1 != (code *)0x0) {
      PTR_DAT_0804a1f0 = PTR_DAT_0804a1f0 + 4;
      (*pcVar1)(param_1,uVar2);
    }
    DAT_0804a284 = '\x01';
  }
  return;
}


// ---- FUN_08048a40 @ 08048a40

/* WARNING: Removing unreachable block (ram,0x08048a58) */

void FUN_08048a40(void)

{
  return;
}


// ---- FUN_08048d06 @ 08048d06

void FUN_08048d06(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_0804a288);
    __cxa_atexit(FUN_08048d44,0,&DAT_0804a1ec);
  }
  return;
}


// ---- FUN_08048d44 @ 08048d44

void FUN_08048d44(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_0804a288);
  return;
}


// ---- FUN_08048d5c @ 08048d5c

void FUN_08048d5c(void)

{
  FUN_08048d06(1,0xffff);
  return;
}


// ---- min<unsigned_int> @ 08048d76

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


// ---- FUN_08048da0 @ 08048da0

/* WARNING: Removing unreachable block (ram,0x08048dd4) */
/* WARNING: Removing unreachable block (ram,0x08048dd6) */

void FUN_08048da0(void)

{
  EVP_PKEY_CTX *in_stack_ffffffe4;
  
  _init(in_stack_ffffffe4);
  return;
}


// ---- FUN_08048df0 @ 08048df0

void FUN_08048df0(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&DAT_0804a088)[iVar1])();
  }
  _fini();
  return;
}


// ---- FUN_08048e30 @ 08048e30

undefined4 __regparm3 FUN_08048e30(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_FUN_0804a08c;
  pcVar1 = (code *)PTR_FUN_0804a08c;
  while (pcVar1 != (code *)0xffffffff) {
    ppuVar2 = ppuVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*ppuVar2;
  }
  return param_2;
}


// ---- _fini @ 08048e54

void __regparm3 _fini(undefined4 param_1)

{
  FUN_08048a10(param_1);
  return;
}


