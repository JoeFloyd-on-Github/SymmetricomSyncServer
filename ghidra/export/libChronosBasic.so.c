// ---- _init @ 000143ec

int __regparm3 _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 in_EDX;
  
  entry(in_EDX,0x143f7);
  FUN_00014d70();
  iVar1 = FUN_00019620();
  return iVar1;
}


// ---- FUN_00014404 @ 00014404

void FUN_00014404(void)

{
  (*(code *)PTR_0001c730)();
  return;
}


// ---- entry @ 00014ce0

undefined4 processEntry entry(undefined4 param_1)

{
  if (PTR___gmon_start___0001c724 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___0001c724)();
  }
  return param_1;
}


// ---- FUN_00014d10 @ 00014d10

void FUN_00014d10(void)

{
  code *pcVar1;
  undefined4 in_ECX;
  
  if (DAT_0001ca40 == '\0') {
    if (PTR___cxa_finalize_0001c714 != (undefined *)0x0) {
      __cxa_finalize(PTR_LOOP_0001c968);
    }
    while( true ) {
      pcVar1 = *(code **)PTR_DAT_0001c96c;
      if (pcVar1 == (code *)0x0) break;
      PTR_DAT_0001c96c = PTR_DAT_0001c96c + 4;
      (*pcVar1)(in_ECX);
    }
    DAT_0001ca40 = '\x01';
  }
  return;
}


// ---- FUN_00014d70 @ 00014d70

void FUN_00014d70(void)

{
  if ((DAT_0001c614 != 0) && (PTR__Jv_RegisterClasses_0001c720 != (undefined *)0x0)) {
    _Jv_RegisterClasses(&DAT_0001c614);
  }
  return;
}


// ---- SymmFPGA @ 00014dac

/* SymmFPGA::SymmFPGA() */

void __thiscall SymmFPGA::SymmFPGA(SymmFPGA *this)

{
  *(undefined **)this = PTR_vtable_0001c710 + 8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  return;
}


// ---- SymmFPGA @ 00014dd6

/* SymmFPGA::SymmFPGA() */

void __thiscall SymmFPGA::SymmFPGA(SymmFPGA *this)

{
  *(undefined **)this = PTR_vtable_0001c710 + 8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  return;
}


// ---- SymmFPGA @ 00014e00

/* SymmFPGA::SymmFPGA(bool) */

void __thiscall SymmFPGA::SymmFPGA(SymmFPGA *this,bool param_1)

{
  *(undefined **)this = PTR_vtable_0001c710 + 8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  if (param_1) {
    openDev(this);
  }
  return;
}


// ---- SymmFPGA @ 00014e52

/* SymmFPGA::SymmFPGA(bool) */

void __thiscall SymmFPGA::SymmFPGA(SymmFPGA *this,bool param_1)

{
  *(undefined **)this = PTR_vtable_0001c710 + 8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  if (param_1) {
    openDev(this);
  }
  return;
}


// ---- ~SymmFPGA @ 00014ea4

/* WARNING: Removing unreachable block (ram,0x00014edf) */
/* SymmFPGA::~SymmFPGA() */

void __thiscall SymmFPGA::~SymmFPGA(SymmFPGA *this)

{
  *(undefined **)this = PTR_vtable_0001c710 + 8;
  closeDev(this);
  return;
}


// ---- ~SymmFPGA @ 00014ef2

/* WARNING: Removing unreachable block (ram,0x00014f2d) */
/* SymmFPGA::~SymmFPGA() */

void __thiscall SymmFPGA::~SymmFPGA(SymmFPGA *this)

{
  *(undefined **)this = PTR_vtable_0001c710 + 8;
  closeDev(this);
  return;
}


// ---- ~SymmFPGA @ 00014f40

/* SymmFPGA::~SymmFPGA() */

void __thiscall SymmFPGA::~SymmFPGA(SymmFPGA *this)

{
  *(undefined **)this = PTR_vtable_0001c710 + 8;
  closeDev(this);
  operator_delete(this);
  return;
}


// ---- openDev @ 00014f8e

/* SymmFPGA::openDev() */

void __thiscall SymmFPGA::openDev(SymmFPGA *this)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  undefined1 local_1c [4];
  int local_18;
  uint local_14;
  
  if (*(int *)(this + 4) == -1) {
    iVar1 = open("/dev/fpga",2);
    *(int *)(this + 4) = iVar1;
    if (*(int *)(this + 4) == -1) {
      *(undefined4 *)(this + 4) = 0xffffffff;
    }
    else {
      iVar1 = ioctl(*(int *)(this + 4),0x8010cb2d,local_1c);
      if (iVar1 < 0) {
        close(*(int *)(this + 4));
        *(undefined4 *)(this + 4) = 0xffffffff;
      }
      else {
        if (0x4000 < local_14) {
          local_14 = 0x4000;
        }
        uVar4 = local_18 + local_14;
        uVar2 = getpagesize();
        iVar1 = getpagesize();
        *(uint *)(this + 8) = iVar1 * (uVar4 / uVar2 + 1);
        iVar1 = getpagesize();
        pvVar3 = mmap((void *)0x0,*(size_t *)(this + 8),3,0x2001,*(int *)(this + 4),iVar1 * 2);
        *(void **)(this + 0xc) = pvVar3;
        if (*(int *)(this + 0xc) == -1) {
          close(*(int *)(this + 4));
          *(undefined4 *)(this + 4) = 0xffffffff;
        }
        *(int *)(this + 0x10) = local_18 + *(int *)(this + 0xc);
        *(int *)(this + 0x14) = *(int *)(this + 0x10) + 0x784;
      }
    }
  }
  return;
}


// ---- closeDev @ 000150e2

/* SymmFPGA::closeDev() */

void __thiscall SymmFPGA::closeDev(SymmFPGA *this)

{
  if (*(int *)(this + 4) != -1) {
    munmap(*(void **)(this + 0xc),*(size_t *)(this + 8));
    close(*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  return;
}


// ---- getRegister @ 00015136

/* SymmFPGA::getRegister(int, unsigned int*) */

undefined4 __thiscall SymmFPGA::getRegister(SymmFPGA *this,int param_1,uint *param_2)

{
  undefined4 local_8;
  
  if (*(int *)(this + 4) == -1) {
    local_8 = 0xffffffff;
  }
  else {
    *param_2 = *(uint *)(param_1 + *(int *)(this + 0x10));
    local_8 = 0;
  }
  return local_8;
}


// ---- putRegister @ 0001516a

/* SymmFPGA::putRegister(int, unsigned int) */

undefined4 __thiscall SymmFPGA::putRegister(SymmFPGA *this,int param_1,uint param_2)

{
  undefined4 local_8;
  
  if (*(int *)(this + 4) == -1) {
    local_8 = 0xffffffff;
  }
  else {
    *(uint *)(*(int *)(this + 0x10) + param_1) = param_2;
    local_8 = 0;
  }
  return local_8;
}


// ---- getBinaryTime @ 0001519e

/* SymmFPGA::getBinaryTime(fpga_ioc_time*) */

undefined4 __thiscall SymmFPGA::getBinaryTime(SymmFPGA *this,fpga_ioc_time *param_1)

{
  undefined4 local_8;
  
  if (*(int *)(this + 4) == -1) {
    local_8 = 0xffffffff;
  }
  else {
    *(undefined4 *)(*(int *)(this + 0x10) + 0x10) = 1;
    **(undefined4 **)param_1 = *(undefined4 *)(*(int *)(this + 0x10) + 0x10);
    **(undefined4 **)(param_1 + 4) = *(undefined4 *)(*(int *)(this + 0x10) + 0x14);
    **(int **)(param_1 + 4) = (**(uint **)(param_1 + 4) & 0xfffffff) * 5;
    local_8 = 0;
  }
  return local_8;
}


// ---- getBinaryTimeStatus @ 00015214

/* SymmFPGA::getBinaryTimeStatus(unsigned int*) */

undefined4 __thiscall SymmFPGA::getBinaryTimeStatus(SymmFPGA *this,uint *param_1)

{
  undefined4 local_c;
  
  if (*(int *)(this + 4) == -1) {
    local_c = 0xffffffff;
  }
  else {
    *(undefined4 *)(*(int *)(this + 0x10) + 0x10) = 1;
    *param_1 = *(uint *)(*(int *)(this + 0x10) + 0x14) & 0xf0000000;
    local_c = 0;
  }
  return local_c;
}


// ---- isTimeValid @ 00015262

/* SymmFPGA::isTimeValid(bool&) const */

int __thiscall SymmFPGA::isTimeValid(SymmFPGA *this,bool *param_1)

{
  undefined4 uVar1;
  int local_28;
  uint *local_24;
  uint *local_20;
  uint local_18 [4];
  
  uVar1 = 0x1526e;
  local_18[1] = 0;
  local_18[0] = 0;
  memset(&local_24,0,8);
  local_24 = local_18 + 1;
  local_20 = local_18;
  local_28 = ioctl(*(int *)(this + 4),0x8008cb02,&local_24,uVar1);
  if (local_28 == 0) {
    if ((local_18[0] & 0xe0000000) == 0) {
      *param_1 = false;
    }
    else {
      *param_1 = true;
    }
    local_28 = 0;
  }
  return local_28;
}


// ---- getHandle @ 000152f6

/* SymmFPGA::getHandle() */

undefined4 __thiscall SymmFPGA::getHandle(SymmFPGA *this)

{
  return *(undefined4 *)(this + 4);
}


// ---- getReadMode @ 00015302

/* SymmFPGA::getReadMode(unsigned int*) */

int __thiscall SymmFPGA::getReadMode(SymmFPGA *this,uint *param_1)

{
  int local_c;
  
  if (*(int *)(this + 4) == -1) {
    local_c = -1;
  }
  else {
    local_c = ioctl(*(int *)(this + 4),0x8004cb17,param_1,0x1530e);
  }
  return local_c;
}


// ---- putReadMode @ 0001534c

/* SymmFPGA::putReadMode(unsigned int) */

int __thiscall SymmFPGA::putReadMode(SymmFPGA *this,uint param_1)

{
  int local_c;
  
  if (param_1 < 9) {
    if (*(int *)(this + 4) == -1) {
      local_c = -1;
    }
    else {
      local_c = ioctl(*(int *)(this + 4),0x4004cb16,&param_1,0x15358);
    }
  }
  else {
    local_c = -2;
  }
  return local_c;
}


// ---- getXTPMode @ 000153a6

/* SymmFPGA::getXTPMode(unsigned int*) */

undefined4 __thiscall SymmFPGA::getXTPMode(SymmFPGA *this,uint *param_1)

{
  undefined4 local_c;
  
  if (*(int *)(this + 4) == -1) {
    local_c = 0xffffffff;
  }
  else {
    *param_1 = *(uint *)(*(int *)(this + 0x10) + 0x30) & 3;
    local_c = 0;
  }
  return local_c;
}


// ---- putXTPMode @ 000153e6

/* SymmFPGA::putXTPMode(unsigned int) */

undefined4 __thiscall SymmFPGA::putXTPMode(SymmFPGA *this,uint param_1)

{
  undefined4 local_c;
  
  if (param_1 < 4) {
    if (*(int *)(this + 4) == -1) {
      local_c = 0xffffffff;
    }
    else {
      *(uint *)(*(int *)(this + 0x10) + 0x30) =
           *(uint *)(*(int *)(this + 0x10) + 0x30) & 0xfffffffc | param_1 & 3;
      local_c = 0;
    }
  }
  else {
    local_c = 0xfffffffe;
  }
  return local_c;
}


// ---- resetFIFOs @ 00015446

/* SymmFPGA::resetFIFOs() */

int __thiscall SymmFPGA::resetFIFOs(SymmFPGA *this)

{
  int local_c;
  
  if (*(int *)(this + 4) == -1) {
    local_c = -1;
  }
  else {
    local_c = ioctl(*(int *)(this + 4),0xcb14);
  }
  return local_c;
}


// ---- flushTimestampBuffer @ 0001548c

/* SymmFPGA::flushTimestampBuffer() */

int __thiscall SymmFPGA::flushTimestampBuffer(SymmFPGA *this)

{
  int local_c;
  
  if (*(int *)(this + 4) == -1) {
    local_c = -1;
  }
  else {
    local_c = ioctl(*(int *)(this + 4),0xcb15);
  }
  return local_c;
}


// ---- setXTPInterruptEnable @ 000154d2

/* SymmFPGA::setXTPInterruptEnable(unsigned int) */

undefined4 __thiscall SymmFPGA::setXTPInterruptEnable(SymmFPGA *this,uint param_1)

{
  undefined4 local_c;
  uint local_8;
  
  if (param_1 < 6) {
    if (*(int *)(this + 4) == -1) {
      local_c = 0xffffffff;
    }
    else {
      local_8 = *(uint *)(*(int *)(this + 0x10) + 0x20);
      if (param_1 == 0) {
        local_8 = local_8 | 0x200;
      }
      else if (param_1 == 1) {
        local_8 = local_8 & 0xfffffdff;
      }
      else if (param_1 == 2) {
        local_8 = local_8 | 0x100;
      }
      else if (param_1 == 3) {
        local_8 = local_8 & 0xfffffeff;
      }
      else if (param_1 == 4) {
        local_8 = local_8 | 0x300;
      }
      else {
        local_8 = local_8 & 0xfffffcff;
      }
      *(uint *)(*(int *)(this + 0x10) + 0x20) = local_8;
      local_c = 0;
    }
  }
  else {
    local_c = 0xfffffffe;
  }
  return local_c;
}


// ---- getDelayLatency @ 00015586

/* SymmFPGA::getDelayLatency(unsigned int*, unsigned int*, unsigned int*, unsigned int*) */

int __thiscall
SymmFPGA::getDelayLatency(SymmFPGA *this,uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int local_34;
  undefined1 local_2c [8];
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  if (*(int *)(this + 4) == -1) {
    local_34 = -1;
  }
  else {
    local_34 = ioctl(*(int *)(this + 4),0x8018cb1c,local_2c,0x15592);
    if (local_34 == 0) {
      if (param_1 != (uint *)0x0) {
        *param_1 = local_24;
      }
      if (param_2 != (uint *)0x0) {
        *param_2 = local_20;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = local_1c;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = local_18;
      }
    }
  }
  return local_34;
}


// ---- setDelayLatency @ 00015614

/* SymmFPGA::setDelayLatency(unsigned int, unsigned int, unsigned int, unsigned int) */

int __thiscall
SymmFPGA::setDelayLatency(SymmFPGA *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  int local_30;
  undefined1 local_2c [8];
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  if (*(int *)(this + 4) == -1) {
    local_30 = -1;
  }
  else {
    local_24 = param_1;
    local_20 = param_2;
    local_1c = param_3;
    local_18 = param_4;
    local_30 = ioctl(*(int *)(this + 4),0x4018cb1b,local_2c,0x15620);
  }
  return local_30;
}


// ---- getTimestamps @ 00015676

/* SymmFPGA::getTimestamps(ts_T*, unsigned int) */

uint __thiscall SymmFPGA::getTimestamps(SymmFPGA *this,ts_T *param_1,uint param_2)

{
  uint local_10;
  
  if (param_1 == (ts_T *)0x0) {
    local_10 = 0xfffffffe;
  }
  else if (*(int *)(this + 4) == -1) {
    local_10 = 0xffffffff;
  }
  else {
    local_10 = read(*(int *)(this + 4),param_1,param_2);
    if (-1 < (int)local_10) {
      local_10 = local_10 / 0x24;
    }
  }
  return local_10;
}


// ---- getTimestampStats @ 000156ec

/* SymmFPGA::getTimestampStats(unsigned int*, unsigned int*, unsigned int*, unsigned int*, unsigned
   int*, unsigned int*) */

int __thiscall
SymmFPGA::getTimestampStats
          (SymmFPGA *this,uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
          uint *param_6)

{
  int local_34;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  if (*(int *)(this + 4) == -1) {
    local_34 = -1;
  }
  else {
    local_34 = ioctl(*(int *)(this + 4),0x8018cb1d,&local_2c,0x156f8);
    if (local_34 == 0) {
      if (param_1 != (uint *)0x0) {
        *param_1 = local_2c;
      }
      if (param_2 != (uint *)0x0) {
        *param_2 = local_28;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = local_24;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = local_20;
      }
      if (param_5 != (uint *)0x0) {
        *param_5 = local_1c;
      }
      if (param_6 != (uint *)0x0) {
        *param_6 = local_18;
      }
    }
  }
  return local_34;
}


// ---- getPeerDelayStats @ 00015796

/* SymmFPGA::getPeerDelayStats(unsigned int*, unsigned int*, unsigned int*, unsigned int*) */

int __thiscall
SymmFPGA::getPeerDelayStats(SymmFPGA *this,uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int local_34;
  undefined1 local_2c [8];
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  if (*(int *)(this + 4) == -1) {
    local_34 = -1;
  }
  else {
    local_34 = ioctl(*(int *)(this + 4),0x8018cb1e,local_2c,0x157a2);
    if (local_34 == 0) {
      if (param_1 != (uint *)0x0) {
        *param_1 = local_24;
      }
      if (param_2 != (uint *)0x0) {
        *param_2 = local_20;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = local_1c;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = local_18;
      }
    }
  }
  return local_34;
}


// ---- flushEventBuffer @ 00015824

/* SymmFPGA::flushEventBuffer() */

int __thiscall SymmFPGA::flushEventBuffer(SymmFPGA *this)

{
  int local_c;
  
  if (*(int *)(this + 4) == -1) {
    local_c = -1;
  }
  else {
    local_c = ioctl(*(int *)(this + 4),0xcb27);
  }
  return local_c;
}


// ---- setExtEventInterruptEnable @ 0001586a

/* SymmFPGA::setExtEventInterruptEnable(unsigned int) */

undefined4 __thiscall SymmFPGA::setExtEventInterruptEnable(SymmFPGA *this,uint param_1)

{
  undefined4 local_c;
  uint local_8;
  
  if ((param_1 == 0) || (param_1 == 1)) {
    if (*(int *)(this + 4) == -1) {
      local_c = 0xffffffff;
    }
    else {
      if (param_1 == 0) {
        local_8 = *(uint *)(*(int *)(this + 0x10) + 0x20) & 0xfffffffd;
      }
      else {
        local_8 = *(uint *)(*(int *)(this + 0x10) + 0x20) | 2;
      }
      *(uint *)(*(int *)(this + 0x10) + 0x20) = local_8;
      local_c = 0;
    }
  }
  else {
    local_c = 0xfffffffe;
  }
  return local_c;
}


// ---- getCurrentTimeSrc @ 000158d4

/* SymmFPGA::getCurrentTimeSrc() */

undefined4 __thiscall SymmFPGA::getCurrentTimeSrc(SymmFPGA *this)

{
  int iVar1;
  int local_28;
  undefined4 local_20;
  int local_1c [6];
  
  iVar1 = *(int *)(this + 0x14);
  for (local_28 = 0; local_28 < 3; local_28 = local_28 + 1) {
    local_1c[local_28] = *(int *)(local_28 * 4 + iVar1 + 0x20);
  }
  if (local_1c[0] == 0) {
    local_20 = local_1c[1];
  }
  else {
    local_20 = local_1c[2];
  }
  return local_20;
}


// ---- getUtcValid @ 0001592a

/* SymmFPGA::getUtcValid() */

bool __thiscall SymmFPGA::getUtcValid(SymmFPGA *this)

{
  int iVar1;
  int local_28;
  int local_20;
  int local_1c [6];
  
  iVar1 = *(int *)(this + 0x14);
  for (local_28 = 0; local_28 < 3; local_28 = local_28 + 1) {
    local_1c[local_28] = *(int *)(local_28 * 4 + iVar1 + 0x4c);
  }
  if (local_1c[0] == 0) {
    local_20 = local_1c[1];
  }
  else {
    local_20 = local_1c[2];
  }
  return local_20 != 0;
}


// ---- getLeapSecOffset @ 00015996

/* SymmFPGA::getLeapSecOffset() */

undefined4 __thiscall SymmFPGA::getLeapSecOffset(SymmFPGA *this)

{
  int iVar1;
  int local_38;
  undefined4 local_30;
  int local_2c [10];
  
  iVar1 = *(int *)(this + 0x14);
  for (local_38 = 0; local_38 < 5; local_38 = local_38 + 1) {
    local_2c[local_38] = *(int *)(local_38 * 4 + iVar1 + 0x2c);
  }
  if (local_2c[0] == 0) {
    local_30 = local_2c[2];
  }
  else {
    local_30 = local_2c[4];
  }
  return local_30;
}


// ---- getLeapSecPending @ 000159ec

/* SymmFPGA::getLeapSecPending() */

undefined4 __thiscall SymmFPGA::getLeapSecPending(SymmFPGA *this)

{
  int iVar1;
  int local_38;
  undefined4 local_30;
  int local_2c [10];
  
  iVar1 = *(int *)(this + 0x14);
  for (local_38 = 0; local_38 < 5; local_38 = local_38 + 1) {
    local_2c[local_38] = *(int *)(local_38 * 4 + iVar1 + 0x2c);
  }
  if (local_2c[0] == 0) {
    local_30 = local_2c[1];
  }
  else {
    local_30 = local_2c[3];
  }
  return local_30;
}


// ---- getPTPUnicastMAC @ 00015a42

/* SymmFPGA::getPTPUnicastMAC(char*) */

undefined4 __thiscall SymmFPGA::getPTPUnicastMAC(SymmFPGA *this,char *param_1)

{
  uint local_c;
  
  getRegister(this,0x70,&local_c);
  *param_1 = (char)(local_c >> 8);
  param_1[1] = (char)local_c;
  getRegister(this,0x74,&local_c);
  param_1[2] = (char)(local_c >> 0x18);
  param_1[3] = (char)(local_c >> 0x10);
  param_1[4] = (char)(local_c >> 8);
  param_1[5] = (char)local_c;
  return 0;
}


// ---- setPTPUnicastMAC @ 00015ad0

/* SymmFPGA::setPTPUnicastMAC(char*) */

undefined4 __thiscall SymmFPGA::setPTPUnicastMAC(SymmFPGA *this,char *param_1)

{
  uint local_c;
  
  getRegister(this,0x70,&local_c);
  local_c = local_c & 0xffff0000 | (uint)CONCAT11(*param_1,param_1[1]);
  putRegister(this,0x70,local_c);
  local_c = (uint)(byte)param_1[5] |
            (uint)(byte)param_1[2] << 0x18 | (uint)(byte)param_1[3] << 0x10 |
            (uint)(byte)param_1[4] << 8;
  putRegister(this,0x74,local_c);
  return 0;
}


// ---- SymmRingBuffer @ 00015cb8

/* SymmRingBuffer::SymmRingBuffer() */

void __thiscall SymmRingBuffer::SymmRingBuffer(SymmRingBuffer *this)

{
  SymmFPGA *this_00;
  
  *(undefined **)this = PTR_vtable_0001c6fc + 8;
  this_00 = operator_new(0x18);
                    /* try { // try from 00015cf8 to 00015cfc has its CatchHandler @ 00015d02 */
  SymmFPGA::SymmFPGA(this_00,true);
  *(SymmFPGA **)(this + 4) = this_00;
  this[0xc] = (SymmRingBuffer)0x0;
  return;
}


// ---- SymmRingBuffer @ 00015d3c

/* SymmRingBuffer::SymmRingBuffer() */

void __thiscall SymmRingBuffer::SymmRingBuffer(SymmRingBuffer *this)

{
  SymmFPGA *this_00;
  
  *(undefined **)this = PTR_vtable_0001c6fc + 8;
  this_00 = operator_new(0x18);
                    /* try { // try from 00015d7c to 00015d80 has its CatchHandler @ 00015d86 */
  SymmFPGA::SymmFPGA(this_00,true);
  *(SymmFPGA **)(this + 4) = this_00;
  this[0xc] = (SymmRingBuffer)0x0;
  return;
}


// ---- ~SymmRingBuffer @ 00015dc0

/* WARNING: Removing unreachable block (ram,0x00015e30) */
/* SymmRingBuffer::~SymmRingBuffer() */

void __thiscall SymmRingBuffer::~SymmRingBuffer(SymmRingBuffer *this)

{
  *(undefined **)this = PTR_vtable_0001c6fc + 8;
  disableEventInterrupt(this);
  SymmFPGA::closeDev(*(SymmFPGA **)(this + 4));
  if (*(int *)(this + 4) != 0) {
    (**(code **)(**(int **)(this + 4) + 4))(*(undefined4 *)(this + 4));
  }
  return;
}


// ---- ~SymmRingBuffer @ 00015e44

/* WARNING: Removing unreachable block (ram,0x00015eb4) */
/* SymmRingBuffer::~SymmRingBuffer() */

void __thiscall SymmRingBuffer::~SymmRingBuffer(SymmRingBuffer *this)

{
  *(undefined **)this = PTR_vtable_0001c6fc + 8;
  disableEventInterrupt(this);
  SymmFPGA::closeDev(*(SymmFPGA **)(this + 4));
  if (*(int *)(this + 4) != 0) {
    (**(code **)(**(int **)(this + 4) + 4))(*(undefined4 *)(this + 4));
  }
  return;
}


// ---- ~SymmRingBuffer @ 00015ec8

/* SymmRingBuffer::~SymmRingBuffer() */

void __thiscall SymmRingBuffer::~SymmRingBuffer(SymmRingBuffer *this)

{
  *(undefined **)this = PTR_vtable_0001c6fc + 8;
  disableEventInterrupt(this);
  SymmFPGA::closeDev(*(SymmFPGA **)(this + 4));
  if (*(int *)(this + 4) != 0) {
    (**(code **)(**(int **)(this + 4) + 4))(*(undefined4 *)(this + 4));
  }
  operator_delete(this);
  return;
}


// ---- disableEventInterrupt @ 00015f4c

/* SymmRingBuffer::disableEventInterrupt() */

bool __thiscall SymmRingBuffer::disableEventInterrupt(SymmRingBuffer *this)

{
  int iVar1;
  
  iVar1 = SymmFPGA::setExtEventInterruptEnable(*(SymmFPGA **)(this + 4),0);
  return iVar1 != 0;
}


// ---- enableEventInterrupt @ 00015f8e

/* SymmRingBuffer::enableEventInterrupt() */

bool __thiscall SymmRingBuffer::enableEventInterrupt(SymmRingBuffer *this)

{
  int iVar1;
  
  iVar1 = SymmFPGA::setExtEventInterruptEnable(*(SymmFPGA **)(this + 4),1);
  return iVar1 != 0;
}


// ---- getEvents @ 00015fd0

/* SymmRingBuffer::getEvents() */

vector<event_T,std::allocator<event_T>> * SymmRingBuffer::getEvents(void)

{
  char cVar1;
  vector<event_T,std::allocator<event_T>> *in_stack_00000004;
  SymmRingBuffer *in_stack_00000008;
  allocator local_1c [16];
  
  std::allocator<event_T>::allocator();
                    /* try { // try from 00015ffd to 00016001 has its CatchHandler @ 00016007 */
  std::vector<event_T,std::allocator<event_T>>::vector(in_stack_00000004,local_1c);
  std::allocator<event_T>::~allocator((allocator<event_T> *)local_1c);
  if (in_stack_00000008[0xc] == (SymmRingBuffer)0x0) {
    disableEventInterrupt(in_stack_00000008);
    mapEventMemory(in_stack_00000008);
    SymmFPGA::flushEventBuffer(*(SymmFPGA **)(in_stack_00000008 + 4));
    enableEventInterrupt(in_stack_00000008);
  }
  else {
                    /* try { // try from 00016048 to 000160c1 has its CatchHandler @ 000160c7 */
    disableEventInterrupt(in_stack_00000008);
    while( true ) {
      cVar1 = popEventRingbuf(in_stack_00000008,(event_T *)local_1c);
      if (cVar1 == '\0') break;
      std::vector<event_T,std::allocator<event_T>>::push_back(in_stack_00000004,(event_T *)local_1c)
      ;
    }
    enableEventInterrupt(in_stack_00000008);
  }
  return in_stack_00000004;
}


// ---- enableEventAndMap @ 000160f6

/* SymmRingBuffer::enableEventAndMap() */

undefined1 __thiscall SymmRingBuffer::enableEventAndMap(SymmRingBuffer *this)

{
  undefined1 uVar1;
  
  enableEventInterrupt(this);
  uVar1 = mapEventMemory(this);
  return uVar1;
}


// ---- mapEventMemory @ 00016130

/* SymmRingBuffer::mapEventMemory() */

SymmRingBuffer __thiscall SymmRingBuffer::mapEventMemory(SymmRingBuffer *this)

{
  uint uVar1;
  int iVar2;
  int __offset;
  int __fd;
  void *pvVar3;
  
  uVar1 = getpagesize();
  iVar2 = getpagesize();
  __offset = getpagesize();
  __fd = getHandle(this);
  pvVar3 = mmap((void *)0x0,iVar2 * ((int)(0x304 / (ulonglong)uVar1) + 1),3,0x2001,__fd,__offset);
  *(void **)(this + 8) = pvVar3;
  if (*(int *)(this + 8) == -1) {
    this[0xc] = (SymmRingBuffer)0x0;
  }
  else {
    this[0xc] = (SymmRingBuffer)0x1;
  }
  return this[0xc];
}


// ---- popEventRingbuf @ 000161ca

/* SymmRingBuffer::popEventRingbuf(event_T*) */

bool __thiscall SymmRingBuffer::popEventRingbuf(SymmRingBuffer *this,event_T *param_1)

{
  bool bVar1;
  
  bVar1 = **(short **)(this + 8) != *(short *)(*(int *)(this + 8) + 2);
  if (bVar1) {
    memcpy(param_1,(void *)((uint)*(ushort *)(*(int *)(this + 8) + 2) * 0xc + *(int *)(this + 8) + 4
                           ),0xc);
    *(short *)(*(int *)(this + 8) + 2) = *(short *)(*(int *)(this + 8) + 2) + 1;
    *(ushort *)(*(int *)(this + 8) + 2) = *(ushort *)(*(int *)(this + 8) + 2) & 0x3f;
  }
  return bVar1;
}


// ---- FUN_00016270 @ 00016270

void FUN_00016270(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_0001ca44);
    __cxa_atexit(FUN_000162c4,0,PTR_LOOP_0001c700);
  }
  return;
}


// ---- FUN_000162c4 @ 000162c4

void FUN_000162c4(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_0001ca44);
  return;
}


// ---- FUN_000162ee @ 000162ee

void FUN_000162ee(void)

{
  FUN_00016270(1,0xffff);
  return;
}


// ---- getHandle @ 00016308

/* SymmRingBuffer::getHandle() */

void __thiscall SymmRingBuffer::getHandle(SymmRingBuffer *this)

{
  SymmFPGA::getHandle(*(SymmFPGA **)(this + 4));
  return;
}


// ---- min<unsigned_int> @ 00016332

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


// ---- allocator @ 00016358

/* std::allocator<event_T>::allocator() */

void std::allocator<event_T>::allocator(void)

{
  __gnu_cxx::new_allocator<event_T>::new_allocator();
  return;
}


// ---- ~allocator @ 0001637e

/* std::allocator<event_T>::~allocator() */

void __thiscall std::allocator<event_T>::~allocator(allocator<event_T> *this)

{
  __gnu_cxx::new_allocator<event_T>::~new_allocator((new_allocator<event_T> *)this);
  return;
}


// ---- vector @ 000163a4

/* std::vector<event_T, std::allocator<event_T> >::vector(std::allocator<event_T> const&) */

void __thiscall
std::vector<event_T,std::allocator<event_T>>::vector
          (vector<event_T,std::allocator<event_T>> *this,allocator *param_1)

{
  _Vector_base<event_T,std::allocator<event_T>>::_Vector_base
            ((_Vector_base<event_T,std::allocator<event_T>> *)this,param_1);
  return;
}


// ---- ~vector @ 000163ce

/* std::vector<event_T, std::allocator<event_T> >::~vector() */

void __thiscall
std::vector<event_T,std::allocator<event_T>>::~vector(vector<event_T,std::allocator<event_T>> *this)

{
                    /* try { // try from 000163f0 to 000163f4 has its CatchHandler @ 000163fa */
  _Destroy<event_T*>(*(event_T **)this,*(event_T **)(this + 4));
  _Vector_base<event_T,std::allocator<event_T>>::~_Vector_base
            ((_Vector_base<event_T,std::allocator<event_T>> *)this);
  return;
}


// ---- push_back @ 00016432

/* std::vector<event_T, std::allocator<event_T> >::push_back(event_T const&) */

void __thiscall
std::vector<event_T,std::allocator<event_T>>::push_back
          (vector<event_T,std::allocator<event_T>> *this,event_T *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = 0x1643e;
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    end();
    _M_insert_aux(this,local_c,param_1,uVar1);
  }
  else {
    _Construct<event_T,event_T>(*(event_T **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xc;
  }
  return;
}


// ---- new_allocator @ 00016498

/* __gnu_cxx::new_allocator<event_T>::new_allocator() */

void __gnu_cxx::new_allocator<event_T>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 0001649e

/* __gnu_cxx::new_allocator<event_T>::~new_allocator() */

void __thiscall __gnu_cxx::new_allocator<event_T>::~new_allocator(new_allocator<event_T> *this)

{
  return;
}


// ---- _Vector_base @ 000164a4

/* std::_Vector_base<event_T, std::allocator<event_T> >::_Vector_base(std::allocator<event_T>
   const&) */

void __thiscall
std::_Vector_base<event_T,std::allocator<event_T>>::_Vector_base
          (_Vector_base<event_T,std::allocator<event_T>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return;
}


// ---- ~_Vector_base @ 000164ce

/* std::_Vector_base<event_T, std::allocator<event_T> >::~_Vector_base() */

void __thiscall
std::_Vector_base<event_T,std::allocator<event_T>>::~_Vector_base
          (_Vector_base<event_T,std::allocator<event_T>> *this)

{
                    /* try { // try from 00016520 to 00016524 has its CatchHandler @ 0001652a */
  _M_deallocate((event_T *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- ~_Vector_impl @ 00016562

/* std::_Vector_base<event_T, std::allocator<event_T> >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<event_T,std::allocator<event_T>>::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<event_T>::~allocator((allocator<event_T> *)this);
  return;
}


// ---- ~allocator @ 00016588

/* std::allocator<event_T>::~allocator() */

void __thiscall std::allocator<event_T>::~allocator(allocator<event_T> *this)

{
  __gnu_cxx::new_allocator<event_T>::~new_allocator((new_allocator<event_T> *)this);
  return;
}


// ---- _Destroy<event_T*> @ 000165ae

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<event_T*>(event_T*, event_T*) */

void std::_Destroy<event_T*>(event_T *param_1,event_T *param_2)

{
  __destroy_aux<event_T*>(param_1,param_2,0,0x165ba);
  return;
}


// ---- _Construct<event_T,event_T> @ 000165de

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<event_T, event_T>(event_T*, event_T const&) */

void std::_Construct<event_T,event_T>(event_T *param_1,event_T *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)param_2;
    puVar1[1] = *(undefined4 *)(param_2 + 4);
    puVar1[2] = *(undefined4 *)(param_2 + 8);
  }
  return;
}


// ---- operator.new @ 0001662c

/* operator new(unsigned int, void*) */

void * operator_new(uint param_1,void *param_2)

{
  return param_2;
}


// ---- _M_insert_aux @ 00016634

/* std::vector<event_T, std::allocator<event_T>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, event_T const&) */

void __thiscall
std::vector<event_T,std::allocator<event_T>>::_M_insert_aux
          (vector<event_T,std::allocator<event_T>> *this,undefined4 param_2,event_T *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  event_T *peVar3;
  undefined4 uVar4;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  event_T *local_3c;
  undefined4 local_38;
  uint local_34;
  event_T *local_30;
  undefined4 local_2c;
  event_T *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    local_20 = size();
    if (local_20 == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_20 * 2;
    }
    local_34 = local_5c;
    local_3c = (event_T *)
               _Vector_base<event_T,std::allocator<event_T>>::_M_allocate
                         ((_Vector_base<event_T,std::allocator<event_T>> *)this,local_5c);
    __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
    __normal_iterator((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *)
                      &local_38,&local_3c);
    local_40 = local_38;
    uVar4 = param_2;
                    /* try { // try from 00016778 to 000167ed has its CatchHandler @ 000167f9 */
    __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
    __normal_iterator((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *)
                      &local_48,(event_T **)this);
    uninitialized_copy<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
              (&local_44,local_48,uVar4,local_38);
    local_40 = local_44;
    peVar3 = param_3;
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
             base((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *)
                  &local_40);
    _Construct<event_T,event_T>((event_T *)*puVar1,peVar3);
    __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::operator++
              ((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *)&local_40
              );
    uVar4 = local_40;
    __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
    __normal_iterator((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *)
                      &local_50,(event_T **)(this + 4));
    uninitialized_copy<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
              (&local_4c,param_2,local_50,uVar4);
    local_40 = local_4c;
    end();
    begin();
    _Destroy<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
              (local_58,local_54);
    _Vector_base<event_T,std::allocator<event_T>>::_M_deallocate((event_T *)this,*(uint *)this);
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
             base((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *)
                  &local_38);
    *(undefined4 *)this = *puVar1;
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
             base((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *)
                  &local_40);
    *(undefined4 *)(this + 4) = *puVar1;
    piVar2 = (int *)__gnu_cxx::
                    __normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::base
                              ((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>
                                *)&local_38);
    *(uint *)(this + 8) = local_34 * 0xc + *piVar2;
  }
  else {
    _Construct<event_T,event_T>(*(event_T **)(this + 4),(event_T *)(*(int *)(this + 4) + -0xc));
    *(int *)(this + 4) = *(int *)(this + 4) + 0xc;
    local_1c = *(undefined4 *)param_3;
    local_18 = *(undefined4 *)(param_3 + 4);
    local_14 = *(undefined4 *)(param_3 + 8);
    local_28 = (event_T *)(*(int *)(this + 4) + -0xc);
    __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
    __normal_iterator((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *)
                      &local_24,&local_28);
    local_30 = (event_T *)(*(int *)(this + 4) + -0x18);
    __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
    __normal_iterator((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *)
                      &local_2c,&local_30);
    copy_backward<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
              (&local_20,param_2,local_2c,local_24);
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
             operator*((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *)
                       &param_2);
    *puVar1 = local_1c;
    puVar1[1] = local_18;
    puVar1[2] = local_14;
  }
  return;
}


// ---- end @ 0001692e

/* std::vector<event_T, std::allocator<event_T> >::end() */

__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *
std::vector<event_T,std::allocator<event_T>>::end(void)

{
  __normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
  __normal_iterator(in_stack_00000004,(event_T **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- size @ 00016960

/* std::vector<event_T, std::allocator<event_T> >::size() const */

void std::vector<event_T,std::allocator<event_T>>::size(void)

{
  undefined1 *puVar1;
  __normal_iterator local_10 [4];
  undefined1 local_c [4];
  
  begin();
  puVar1 = local_c;
  end();
  __gnu_cxx::operator-(local_10,puVar1);
  return;
}


// ---- begin @ 000169ac

/* std::vector<event_T, std::allocator<event_T> >::begin() const */

__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>> *
std::vector<event_T,std::allocator<event_T>>::begin(void)

{
  __normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>> *in_stack_00000004;
  undefined4 *in_stack_00000008;
  event_T *local_10;
  
  local_10 = (event_T *)*in_stack_00000008;
  __gnu_cxx::__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- end @ 000169e6

/* std::vector<event_T, std::allocator<event_T> >::end() const */

__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>> *
std::vector<event_T,std::allocator<event_T>>::end(void)

{
  __normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>> *in_stack_00000004;
  int in_stack_00000008;
  event_T *local_10;
  
  local_10 = *(event_T **)(in_stack_00000008 + 4);
  __gnu_cxx::__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- _Vector_impl @ 00016a22

/* std::_Vector_base<event_T, std::allocator<event_T>
   >::_Vector_impl::_Vector_impl(std::allocator<event_T> const&) */

void __thiscall
std::_Vector_base<event_T,std::allocator<event_T>>::_Vector_impl::_Vector_impl
          (_Vector_impl *this,allocator *param_1)

{
  allocator<event_T>::allocator((allocator *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ---- allocator @ 00016a68

/* std::allocator<event_T>::allocator(std::allocator<event_T> const&) */

void std::allocator<event_T>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<event_T>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 00016a92

/* __gnu_cxx::new_allocator<event_T>::new_allocator(__gnu_cxx::new_allocator<event_T> const&) */

void __gnu_cxx::new_allocator<event_T>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _M_deallocate @ 00016a98

/* std::_Vector_base<event_T, std::allocator<event_T> >::_M_deallocate(event_T*, unsigned int) */

void std::_Vector_base<event_T,std::allocator<event_T>>::_M_deallocate
               (event_T *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<event_T>::deallocate(param_1,param_2);
  }
  return;
}


// ---- __destroy_aux<event_T*> @ 00016aca

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<event_T*>(event_T*, event_T*, __false_type) */

void std::__destroy_aux<event_T*>(event_T *param_1,event_T *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    _Destroy<event_T>(param_1);
  }
  return;
}


// ---- __normal_iterator @ 00016afe

/* __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T, std::allocator<event_T> >
   >::__normal_iterator(event_T* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
__normal_iterator(__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *this,
                 event_T **param_1)

{
  *(event_T **)this = *param_1;
  return;
}


// ---- copy_backward<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>> @ 00016b0e

/* __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T, std::allocator<event_T> > >
   std::copy_backward<__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > > >(__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >) */

undefined4
std::
copy_backward<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- operator* @ 00016b4e

/* __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T, std::allocator<event_T> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::operator*
          (__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *this)

{
  return *(undefined4 *)this;
}


// ---- _M_allocate @ 00016b58

/* std::_Vector_base<event_T, std::allocator<event_T> >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<event_T,std::allocator<event_T>>::_M_allocate
          (_Vector_base<event_T,std::allocator<event_T>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<event_T>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>> @ 00016b84

/* __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T, std::allocator<event_T> > >
   std::uninitialized_copy<__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > > >(__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >) */

undefined4
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- base @ 00016bc4

/* __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T, std::allocator<event_T> > >::base()
   const */

__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> * __thiscall
__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::base
          (__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *this)

{
  return this;
}


// ---- operator++ @ 00016bcc

/* __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T, std::allocator<event_T> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> * __thiscall
__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::operator++
          (__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *this)

{
  *(int *)this = *(int *)this + 0xc;
  return this;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>> @ 00016bda

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > > >(__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >) */

void std::
     _Destroy<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
            (param_1,param_2,0,0x16be6);
  return;
}


// ---- begin @ 00016c0c

/* std::vector<event_T, std::allocator<event_T> >::begin() */

__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *
std::vector<event_T,std::allocator<event_T>>::begin(void)

{
  __normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *in_stack_00000004;
  event_T **in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
  __normal_iterator(in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- operator- @ 00016c3a

/* __gnu_cxx::__normal_iterator<event_T const*, std::vector<event_T, std::allocator<event_T> >
   >::difference_type __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<event_T
   const*, std::vector<event_T, std::allocator<event_T> > > const&,
   __gnu_cxx::__normal_iterator<event_T const*, std::vector<event_T, std::allocator<event_T> > >
   const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>>::
                  base((__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>>
                        *)param_1);
  piVar2 = (int *)__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>>::
                  base((__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>>
                        *)param_2);
  return (*piVar1 - *piVar2 >> 2) * -0x55555555;
}


// ---- __normal_iterator @ 00016c9c

/* __gnu_cxx::__normal_iterator<event_T const*, std::vector<event_T, std::allocator<event_T> >
   >::__normal_iterator(event_T const* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>>::
__normal_iterator(__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>>
                  *this,event_T **param_1)

{
  *(event_T **)this = *param_1;
  return;
}


// ---- deallocate @ 00016cac

/* __gnu_cxx::new_allocator<event_T>::deallocate(event_T*, unsigned int) */

void __gnu_cxx::new_allocator<event_T>::deallocate(event_T *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- _Destroy<event_T> @ 00016cd2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<event_T>(event_T*) */

void std::_Destroy<event_T>(event_T *param_1)

{
  return;
}


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>> @ 00016cd8

/* __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T, std::allocator<event_T> > >
   std::__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<event_T*,
   std::vector<event_T, std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*,
   std::vector<event_T, std::allocator<event_T> > > >(__gnu_cxx::__normal_iterator<event_T*,
   std::vector<event_T, std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*,
   std::vector<event_T, std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*,
   std::vector<event_T, std::allocator<event_T> > >, __true_type) */

undefined4
std::
__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
          (undefined4 param_1,
          __normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> param_2,
          __normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> param_3,
          undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::base
                     (&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::base
                     (&param_2);
  __copy_backward_output_normal_iterator<event_T*,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- allocate @ 00016d32

/* __gnu_cxx::new_allocator<event_T>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<event_T>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 * 0xc);
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>> @ 00016d62

/* __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T, std::allocator<event_T> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > > >(__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __false_type) */

__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
          (__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *param_1,
          __normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> param_2,
          __normal_iterator param_3,undefined4 param_4)

{
  bool bVar1;
  event_T *peVar2;
  event_T *peVar3;
  
  *(undefined4 *)param_1 = param_4;
  while( true ) {
                    /* try { // try from 00016d89 to 00016d8d has its CatchHandler @ 00016ddf */
    bVar1 = __gnu_cxx::operator!=(&param_2,&param_3);
    if (!bVar1) break;
    peVar2 = (event_T *)
             __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
             operator*(&param_2);
    peVar3 = (event_T *)
             __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
             operator*(param_1);
    _Construct<event_T,event_T>(peVar3,peVar2);
    __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::operator++
              (&param_2);
    __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::operator++
              (param_1);
  }
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>> @ 00016e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > > >(__gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T,
   std::allocator<event_T> > >, __false_type) */

void std::
     __destroy_aux<__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
               (__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> param_1,
               __normal_iterator param_2)

{
  bool bVar1;
  event_T *peVar2;
  
  while( true ) {
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    peVar2 = (event_T *)
             __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
             operator*(&param_1);
    _Destroy<event_T>(peVar2);
    __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::operator++
              (&param_1);
  }
  return;
}


// ---- base @ 00016e88

/* __gnu_cxx::__normal_iterator<event_T const*, std::vector<event_T, std::allocator<event_T> >
   >::base() const */

__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>> * __thiscall
__gnu_cxx::__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>>::base
          (__normal_iterator<event_T_const*,std::vector<event_T,std::allocator<event_T>>> *this)

{
  return this;
}


// ---- __copy_backward_output_normal_iterator<event_T*,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>> @ 00016e90

/* __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T, std::allocator<event_T> > >
   std::__copy_backward_output_normal_iterator<event_T*, __gnu_cxx::__normal_iterator<event_T*,
   std::vector<event_T, std::allocator<event_T> > > >(event_T*, event_T*,
   __gnu_cxx::__normal_iterator<event_T*, std::vector<event_T, std::allocator<event_T> > >,
   __true_type) */

__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *
std::
__copy_backward_output_normal_iterator<event_T*,__gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>>
          (__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> *param_1,
          event_T *param_2,event_T *param_3,
          __normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>> param_4)

{
  undefined4 *puVar1;
  event_T *local_10;
  
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::base
                     (&param_4);
  local_10 = __copy_backward_aux<event_T*,event_T*>(param_2,param_3,(event_T *)*puVar1);
  __gnu_cxx::__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- operator!= @ 00016ee8

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<event_T*,
   std::vector<event_T, std::allocator<event_T> > > const&, __gnu_cxx::__normal_iterator<event_T*,
   std::vector<event_T, std::allocator<event_T> > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::base
                            ((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>
                              *)param_1);
  piVar2 = (int *)__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>::base
                            ((__normal_iterator<event_T*,std::vector<event_T,std::allocator<event_T>>>
                              *)param_2);
  return *piVar1 != *piVar2;
}


// ---- __copy_backward_aux<event_T*,event_T*> @ 00016f2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* event_T* std::__copy_backward_aux<event_T*, event_T*>(event_T*, event_T*, event_T*) */

event_T * std::__copy_backward_aux<event_T*,event_T*>
                    (event_T *param_1,event_T *param_2,event_T *param_3)

{
  event_T *peVar1;
  
  peVar1 = (event_T *)
           __copy_backward_dispatch<event_T*,event_T*,__false_type>::copy(param_1,param_2,param_3);
  return peVar1;
}


// ---- copy @ 00016f58

/* std::__copy_backward_dispatch<event_T*, event_T*, __false_type>::copy(event_T*, event_T*,
   event_T*) */

void std::__copy_backward_dispatch<event_T*,event_T*,__false_type>::copy
               (event_T *param_1,event_T *param_2,event_T *param_3)

{
  uint uVar1;
  undefined1 local_9;
  
  uVar1 = 0x16f64;
  __iterator_category<event_T*>((event_T **)&local_9);
  __copy_backward<event_T*,event_T*>(param_1,param_2,param_3,uVar1 & 0xffff0000);
  return;
}


// ---- __iterator_category<event_T*> @ 00016f9a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<event_T*>::iterator_category std::__iterator_category<event_T*>(event_T*
   const&) */

event_T ** std::__iterator_category<event_T*>(event_T **param_1)

{
  return param_1;
}


// ---- __copy_backward<event_T*,event_T*> @ 00016fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* event_T* std::__copy_backward<event_T*, event_T*>(event_T*, event_T*, event_T*,
   std::random_access_iterator_tag) */

event_T * std::__copy_backward<event_T*,event_T*>(int param_1,undefined4 *param_2,event_T *param_3)

{
  int local_8;
  
  local_8 = ((int)param_2 - param_1 >> 2) * -0x55555555;
  for (; 0 < local_8; local_8 = local_8 + -1) {
    *(undefined4 *)(param_3 + -0xc) = param_2[-3];
    *(undefined4 *)(param_3 + -8) = param_2[-2];
    *(undefined4 *)(param_3 + -4) = param_2[-1];
    param_2 = param_2 + -3;
    param_3 = param_3 + -0xc;
  }
  return param_3;
}


// ---- SymmLock @ 00017010

/* SymmLock::SymmLock() */

void __thiscall SymmLock::SymmLock(SymmLock *this)

{
  *(undefined **)this = PTR_vtable_0001c6f8 + 8;
  SymmSem::SymmSem((SymmSem *)(this + 4));
                    /* try { // try from 0001704c to 00017050 has its CatchHandler @ 00017056 */
  setKey(this,-1);
  return;
}


// ---- SymmLock @ 00017084

/* SymmLock::SymmLock() */

void __thiscall SymmLock::SymmLock(SymmLock *this)

{
  *(undefined **)this = PTR_vtable_0001c6f8 + 8;
  SymmSem::SymmSem((SymmSem *)(this + 4));
                    /* try { // try from 000170c0 to 000170c4 has its CatchHandler @ 000170ca */
  setKey(this,-1);
  return;
}


// ---- SymmLock @ 000170f8

/* SymmLock::SymmLock(int) */

void __thiscall SymmLock::SymmLock(SymmLock *this,int param_1)

{
  *(undefined **)this = PTR_vtable_0001c6f8 + 8;
  SymmSem::SymmSem((SymmSem *)(this + 4));
                    /* try { // try from 00017135 to 00017139 has its CatchHandler @ 0001713f */
  setKey(this,param_1);
  return;
}


// ---- SymmLock @ 0001716c

/* SymmLock::SymmLock(int) */

void __thiscall SymmLock::SymmLock(SymmLock *this,int param_1)

{
  *(undefined **)this = PTR_vtable_0001c6f8 + 8;
  SymmSem::SymmSem((SymmSem *)(this + 4));
                    /* try { // try from 000171a9 to 000171ad has its CatchHandler @ 000171b3 */
  setKey(this,param_1);
  return;
}


// ---- ~SymmLock @ 000171e0

/* WARNING: Removing unreachable block (ram,0x0001721f) */
/* SymmLock::~SymmLock() */

void __thiscall SymmLock::~SymmLock(SymmLock *this)

{
  *(undefined **)this = PTR_vtable_0001c6f8 + 8;
  SymmSem::~SymmSem((SymmSem *)(this + 4));
  return;
}


// ---- ~SymmLock @ 00017232

/* WARNING: Removing unreachable block (ram,0x00017271) */
/* SymmLock::~SymmLock() */

void __thiscall SymmLock::~SymmLock(SymmLock *this)

{
  *(undefined **)this = PTR_vtable_0001c6f8 + 8;
  SymmSem::~SymmSem((SymmSem *)(this + 4));
  return;
}


// ---- ~SymmLock @ 00017284

/* SymmLock::~SymmLock() */

void __thiscall SymmLock::~SymmLock(SymmLock *this)

{
  *(undefined **)this = PTR_vtable_0001c6f8 + 8;
  SymmSem::~SymmSem((SymmSem *)(this + 4));
  operator_delete(this);
  return;
}


// ---- setKey @ 000172d6

/* SymmLock::setKey(int) */

void __thiscall SymmLock::setKey(SymmLock *this,int param_1)

{
  SymmSem::setKey((SymmSem *)(this + 4),param_1);
  return;
}


// ---- initialize @ 00017304

/* SymmLock::initialize() */

void __thiscall SymmLock::initialize(SymmLock *this)

{
  SymmSem::initialize((SymmSem *)(this + 4));
  return;
}


// ---- deinitialize @ 0001732e

/* SymmLock::deinitialize(bool) */

void __thiscall SymmLock::deinitialize(SymmLock *this,bool param_1)

{
  SymmSem::deinitialize((SymmSem *)(this + 4),param_1);
  return;
}


// ---- rdLock @ 00017368

/* SymmLock::rdLock() */

void __thiscall SymmLock::rdLock(SymmLock *this)

{
  SymmSem::lock((SymmSem *)(this + 4));
  return;
}


// ---- timedRdLock @ 00017392

/* SymmLock::timedRdLock(timespec const*) */

undefined4 SymmLock::timedRdLock(timespec *param_1)

{
  return 0xfffffffc;
}


// ---- wrLock @ 0001739c

/* SymmLock::wrLock() */

void __thiscall SymmLock::wrLock(SymmLock *this)

{
  SymmSem::lock((SymmSem *)(this + 4));
  return;
}


// ---- timedWrLock @ 000173c6

/* SymmLock::timedWrLock(timespec const*) */

undefined4 SymmLock::timedWrLock(timespec *param_1)

{
  return 0xfffffffc;
}


// ---- unlock @ 000173d0

/* SymmLock::unlock() */

void __thiscall SymmLock::unlock(SymmLock *this)

{
  SymmSem::unlock((SymmSem *)(this + 4));
  return;
}


// ---- SymmMutexPS @ 000173fc

/* SymmMutexPS::SymmMutexPS() */

void __thiscall SymmMutexPS::SymmMutexPS(SymmMutexPS *this)

{
  *(undefined **)this = PTR_vtable_0001c718 + 8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- SymmMutexPS @ 0001743a

/* SymmMutexPS::SymmMutexPS() */

void __thiscall SymmMutexPS::SymmMutexPS(SymmMutexPS *this)

{
  *(undefined **)this = PTR_vtable_0001c718 + 8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- SymmMutexPS @ 00017478

/* SymmMutexPS::SymmMutexPS(int) */

void __thiscall SymmMutexPS::SymmMutexPS(SymmMutexPS *this,int param_1)

{
  *(undefined **)this = PTR_vtable_0001c718 + 8;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- SymmMutexPS @ 000174b4

/* SymmMutexPS::SymmMutexPS(int) */

void __thiscall SymmMutexPS::SymmMutexPS(SymmMutexPS *this,int param_1)

{
  *(undefined **)this = PTR_vtable_0001c718 + 8;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- ~SymmMutexPS @ 000174f0

/* WARNING: Removing unreachable block (ram,0x0001752d) */
/* SymmMutexPS::~SymmMutexPS() */

void __thiscall SymmMutexPS::~SymmMutexPS(SymmMutexPS *this)

{
  *(undefined **)this = PTR_vtable_0001c718 + 8;
  deinitialize(this,true);
  return;
}


// ---- ~SymmMutexPS @ 00017540

/* WARNING: Removing unreachable block (ram,0x0001757d) */
/* SymmMutexPS::~SymmMutexPS() */

void __thiscall SymmMutexPS::~SymmMutexPS(SymmMutexPS *this)

{
  *(undefined **)this = PTR_vtable_0001c718 + 8;
  deinitialize(this,true);
  return;
}


// ---- ~SymmMutexPS @ 00017590

/* SymmMutexPS::~SymmMutexPS() */

void __thiscall SymmMutexPS::~SymmMutexPS(SymmMutexPS *this)

{
  *(undefined **)this = PTR_vtable_0001c718 + 8;
  deinitialize(this,true);
  operator_delete(this);
  return;
}


// ---- setKey @ 000175e0

/* SymmMutexPS::setKey(int) */

void __thiscall SymmMutexPS::setKey(SymmMutexPS *this,int param_1)

{
  *(int *)(this + 4) = param_1;
  return;
}


// ---- initialize @ 000175ee

/* SymmMutexPS::initialize() */

undefined4 __thiscall SymmMutexPS::initialize(SymmMutexPS *this)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  pthread_mutexattr_t local_14;
  char local_d;
  
  if (*(int *)(this + 4) < 0) {
    syslog(3,"%s: m_key is not initialized","SymmMutexPS::initialize");
    return 0xfffffffb;
  }
  local_d = '\x01';
  iVar1 = shmget(*(key_t *)(this + 4),0x18,0x7b6);
  *(int *)(this + 8) = iVar1;
  if (*(int *)(this + 8) < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x11) {
      piVar2 = __errno_location();
      syslog(3,"%s: cannot create mutex (%d)","SymmMutexPS::initialize",*piVar2);
      return 0xffffff37;
    }
    iVar1 = shmget(*(key_t *)(this + 4),0x18,0x3b6);
    *(int *)(this + 8) = iVar1;
    if (*(int *)(this + 8) < 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: cannot retrieve mutex (%d)","SymmMutexPS::initialize",*piVar2);
      return 0xffffff36;
    }
    local_d = '\0';
  }
  pvVar3 = shmat(*(int *)(this + 8),(void *)0x0,0);
  *(void **)(this + 0xc) = pvVar3;
  if (*(int *)(this + 0xc) == -1) {
    piVar2 = __errno_location();
    syslog(3,"%s: error attaching shared memory pointer (%d)","SymmMutexPS::initialize",*piVar2);
    return 0xffffff9a;
  }
  if (local_d != '\0') {
    iVar1 = pthread_mutexattr_init(&local_14);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: error initializing mutex attr (%d)","SymmMutexPS::initialize",*piVar2);
      return 0xffffff2c;
    }
    iVar1 = pthread_mutexattr_settype(&local_14,2);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: error setting mutex attr type (%d)","SymmMutexPS::initialize",*piVar2);
      return 0xffffff2b;
    }
    iVar1 = pthread_mutexattr_setpshared(&local_14,1);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: error setting mutex attr process shared (%d)","SymmMutexPS::initialize",*piVar2)
      ;
      return 0xffffff2a;
    }
    iVar1 = pthread_mutex_init(*(pthread_mutex_t **)(this + 0xc),&local_14);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: cannot initialize mutex with a mutex attr (%d)","SymmMutexPS::initialize",
             *piVar2);
      return 0xffffff29;
    }
  }
  return 0;
}


// ---- deinitialize @ 0001784e

/* SymmMutexPS::deinitialize(bool) */

undefined4 __thiscall SymmMutexPS::deinitialize(SymmMutexPS *this,bool param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(this + 0xc) != 0) {
    iVar1 = pthread_mutex_destroy(*(pthread_mutex_t **)(this + 0xc));
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: mutex is in use (%d)","SymmMutexPS::deinitialize",*piVar2);
      return 0xffffff28;
    }
    iVar1 = shmdt(*(void **)(this + 0xc));
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      syslog(3,"%s: error detaching shared memory pointer (%d)","SymmMutexPS::deinitialize",*piVar2)
      ;
      return 0xffffff99;
    }
    *(undefined4 *)(this + 0xc) = 0;
    if ((param_1) && (iVar1 = shmctl(*(int *)(this + 8),0,(shmid_ds *)0x0), iVar1 == -1)) {
      piVar2 = __errno_location();
      syslog(3,"%s: error removing share memory (%d)","SymmMutexPS::deinitialize",*piVar2);
      return 0xffffff98;
    }
  }
  return 0;
}


// ---- lock @ 00017954

/* SymmMutexPS::lock() */

undefined4 __thiscall SymmMutexPS::lock(SymmMutexPS *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  
  if (*(int *)(this + 0xc) == 0) {
    syslog(3,"%s: mutex is not initialized","SymmMutexPS::lock");
    local_c = 0xffffffff;
  }
  else {
    iVar1 = pthread_mutex_lock(*(pthread_mutex_t **)(this + 0xc));
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      piVar2 = __errno_location();
      if (*piVar2 == 0x23) {
        syslog(3,"%s: deadlock - trying to lock the mutex the thread owned","SymmMutexPS::lock");
        local_c = 0xffffff27;
      }
      else {
        piVar2 = __errno_location();
        syslog(3,"%s: error acquiring lock (%d)","SymmMutexPS::lock",*piVar2);
        local_c = 0xffffff2e;
      }
    }
  }
  return local_c;
}


// ---- timedLock @ 00017a0e

/* SymmMutexPS::timedLock(timespec const*) */

undefined4 __thiscall SymmMutexPS::timedLock(SymmMutexPS *this,timespec *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  
  if (*(int *)(this + 0xc) == 0) {
    syslog(3,"%s: mutex is not initialized","SymmMutexPS::timedLock");
    local_c = 0xffffffff;
  }
  else {
    iVar1 = pthread_mutex_timedlock(*(pthread_mutex_t **)(this + 0xc),param_1);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      piVar2 = __errno_location();
      if (*piVar2 == 0x23) {
        syslog(3,"%s: deadlock - trying to lock the mutex the thread owned","SymmMutexPS::timedLock"
              );
        local_c = 0xffffff27;
      }
      else {
        piVar2 = __errno_location();
        if (*piVar2 == 0x6e) {
          syslog(3,"%s: timed out while trying to acquire lock","SymmMutexPS::timedLock");
          local_c = 0xffffff33;
        }
        else {
          piVar2 = __errno_location();
          syslog(3,"%s: error acquiring lock (%d)","SymmMutexPS::timedLock",*piVar2);
          local_c = 0xffffff2e;
        }
      }
    }
  }
  return local_c;
}


// ---- unlock @ 00017b00

/* SymmMutexPS::unlock() */

undefined4 __thiscall SymmMutexPS::unlock(SymmMutexPS *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  
  if (*(int *)(this + 0xc) == 0) {
    syslog(3,"%s: mutex is not initialized","SymmMutexPS::lock");
    local_c = 0xffffffff;
  }
  else {
    iVar1 = pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0xc));
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      piVar2 = __errno_location();
      syslog(3,"%s: error releasing lock (%d)","SymmMutexPS::unlock",*piVar2);
      local_c = 0xffffff2d;
    }
  }
  return local_c;
}


// ---- SymmRwLockPS @ 00017b8c

/* SymmRwLockPS::SymmRwLockPS() */

void __thiscall SymmRwLockPS::SymmRwLockPS(SymmRwLockPS *this)

{
  *(undefined **)this = PTR_vtable_0001c708 + 8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- SymmRwLockPS @ 00017bca

/* SymmRwLockPS::SymmRwLockPS() */

void __thiscall SymmRwLockPS::SymmRwLockPS(SymmRwLockPS *this)

{
  *(undefined **)this = PTR_vtable_0001c708 + 8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- SymmRwLockPS @ 00017c08

/* SymmRwLockPS::SymmRwLockPS(int) */

void __thiscall SymmRwLockPS::SymmRwLockPS(SymmRwLockPS *this,int param_1)

{
  *(undefined **)this = PTR_vtable_0001c708 + 8;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- SymmRwLockPS @ 00017c44

/* SymmRwLockPS::SymmRwLockPS(int) */

void __thiscall SymmRwLockPS::SymmRwLockPS(SymmRwLockPS *this,int param_1)

{
  *(undefined **)this = PTR_vtable_0001c708 + 8;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- ~SymmRwLockPS @ 00017c80

/* WARNING: Removing unreachable block (ram,0x00017cbd) */
/* SymmRwLockPS::~SymmRwLockPS() */

void __thiscall SymmRwLockPS::~SymmRwLockPS(SymmRwLockPS *this)

{
  *(undefined **)this = PTR_vtable_0001c708 + 8;
  deinitialize(this,true);
  return;
}


// ---- ~SymmRwLockPS @ 00017cd0

/* WARNING: Removing unreachable block (ram,0x00017d0d) */
/* SymmRwLockPS::~SymmRwLockPS() */

void __thiscall SymmRwLockPS::~SymmRwLockPS(SymmRwLockPS *this)

{
  *(undefined **)this = PTR_vtable_0001c708 + 8;
  deinitialize(this,true);
  return;
}


// ---- ~SymmRwLockPS @ 00017d20

/* SymmRwLockPS::~SymmRwLockPS() */

void __thiscall SymmRwLockPS::~SymmRwLockPS(SymmRwLockPS *this)

{
  *(undefined **)this = PTR_vtable_0001c708 + 8;
  deinitialize(this,true);
  operator_delete(this);
  return;
}


// ---- setKey @ 00017d70

/* SymmRwLockPS::setKey(int) */

void __thiscall SymmRwLockPS::setKey(SymmRwLockPS *this,int param_1)

{
  *(int *)(this + 4) = param_1;
  return;
}


// ---- initialize @ 00017d7e

/* SymmRwLockPS::initialize() */

undefined4 __thiscall SymmRwLockPS::initialize(SymmRwLockPS *this)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  pthread_rwlockattr_t local_1c;
  char local_d;
  
  if (*(int *)(this + 4) < 0) {
    syslog(3,"%s: m_key is not initialized","SymmRwLockPS::initialize");
    return 0xfffffffb;
  }
  local_d = '\x01';
  iVar1 = shmget(*(key_t *)(this + 4),0x20,0x7b6);
  *(int *)(this + 8) = iVar1;
  if (*(int *)(this + 8) < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x11) {
      piVar2 = __errno_location();
      syslog(3,"%s: cannot create rwlock (%d)","SymmRwLockPS::initialize",*piVar2);
      return 0xffffff37;
    }
    iVar1 = shmget(*(key_t *)(this + 4),0x20,0x3b6);
    *(int *)(this + 8) = iVar1;
    if (*(int *)(this + 8) < 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: cannot retrieve rwlock (%d)","SymmRwLockPS::initialize",*piVar2);
      return 0xffffff36;
    }
    local_d = '\0';
  }
  pvVar3 = shmat(*(int *)(this + 8),(void *)0x0,0);
  *(void **)(this + 0xc) = pvVar3;
  if (*(int *)(this + 0xc) == -1) {
    piVar2 = __errno_location();
    syslog(3,"%s: error attaching shared memory pointer (%d)","SymmRwLockPS::initialize",*piVar2);
    return 0xffffff9a;
  }
  if (local_d != '\0') {
    iVar1 = pthread_rwlockattr_init(&local_1c);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: error initializing rwlock attr (%d)","SymmRwLockPS::initialize",*piVar2);
      return 0xffffff26;
    }
    iVar1 = pthread_rwlockattr_setkind_np(&local_1c,0);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: error setting rwlock attr type (%d)","SymmRwLockPS::initialize",*piVar2);
      return 0xffffff25;
    }
    iVar1 = pthread_rwlockattr_setpshared(&local_1c,1);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: error setting rwlock attr process shared (%d)","SymmRwLockPS::initialize",
             *piVar2);
      return 0xffffff24;
    }
    iVar1 = pthread_rwlock_init(*(pthread_rwlock_t **)(this + 0xc),&local_1c);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: cannot initialize rwlock with a rwlock attr (%d)","SymmRwLockPS::initialize",
             *piVar2);
      return 0xffffff23;
    }
  }
  return 0;
}


// ---- deinitialize @ 00017fde

/* SymmRwLockPS::deinitialize(bool) */

undefined4 __thiscall SymmRwLockPS::deinitialize(SymmRwLockPS *this,bool param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(this + 0xc) != 0) {
    iVar1 = pthread_rwlock_destroy(*(pthread_rwlock_t **)(this + 0xc));
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: rwlock is in use (%d)","SymmRwLockPS::deinitialize",*piVar2);
      return 0xffffff22;
    }
    iVar1 = shmdt(*(void **)(this + 0xc));
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      syslog(3,"%s: error detaching shared memory pointer (%d)","SymmRwLockPS::deinitialize",*piVar2
            );
      return 0xffffff99;
    }
    *(undefined4 *)(this + 0xc) = 0;
    if ((param_1) && (iVar1 = shmctl(*(int *)(this + 8),0,(shmid_ds *)0x0), iVar1 == -1)) {
      piVar2 = __errno_location();
      syslog(3,"%s: error removing share memory (%d)","SymmRwLockPS::deinitialize",*piVar2);
      return 0xffffff98;
    }
  }
  return 0;
}


// ---- rdLock @ 000180e4

/* SymmRwLockPS::rdLock() */

undefined4 __thiscall SymmRwLockPS::rdLock(SymmRwLockPS *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  
  if (*(int *)(this + 0xc) == 0) {
    syslog(3,"%s: rwlock is not initialized","SymmRwLockPS::rdLock");
    local_c = 0xffffffff;
  }
  else {
    iVar1 = pthread_rwlock_rdlock(*(pthread_rwlock_t **)(this + 0xc));
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      piVar2 = __errno_location();
      if (*piVar2 == 0x23) {
        syslog(3,"%s: deadlock - trying to lock the rwlock the thread owned","SymmRwLockPS::rdLock")
        ;
        local_c = 0xffffff32;
      }
      else {
        piVar2 = __errno_location();
        syslog(3,"%s: error acquiring read lock (%d)","SymmRwLockPS::rdLock",*piVar2);
        local_c = 0xffffff2e;
      }
    }
  }
  return local_c;
}


// ---- timedRdLock @ 0001819e

/* SymmRwLockPS::timedRdLock(timespec const*) */

undefined4 __thiscall SymmRwLockPS::timedRdLock(SymmRwLockPS *this,timespec *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  
  if (*(int *)(this + 0xc) == 0) {
    syslog(3,"%s: rwlock is not initialized","SymmRwLockPS::timedRdLock");
    local_c = 0xffffffff;
  }
  else {
    iVar1 = pthread_rwlock_timedrdlock(*(pthread_rwlock_t **)(this + 0xc),param_1);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      piVar2 = __errno_location();
      if (*piVar2 == 0x23) {
        syslog(3,"%s: deadlock - trying to lock the rwlock the thread owned",
               "SymmRwLockPS::timedRdLock");
        local_c = 0xffffff32;
      }
      else {
        piVar2 = __errno_location();
        if (*piVar2 == 0x6e) {
          syslog(3,"%s: timed out while trying to acquire lock","SymmRwLockPS::timedRdLock");
          local_c = 0xffffff33;
        }
        else {
          piVar2 = __errno_location();
          syslog(3,"%s: error acquiring read lock (%d)","SymmRwLockPS::timedRdLock",*piVar2);
          local_c = 0xffffff2e;
        }
      }
    }
  }
  return local_c;
}


// ---- wrLock @ 00018290

/* SymmRwLockPS::wrLock() */

undefined4 __thiscall SymmRwLockPS::wrLock(SymmRwLockPS *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  
  if (*(int *)(this + 0xc) == 0) {
    syslog(3,"%s: rwlock is not initialized","SymmRwLockPS::wrLock");
    local_c = 0xffffffff;
  }
  else {
    iVar1 = pthread_rwlock_wrlock(*(pthread_rwlock_t **)(this + 0xc));
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      piVar2 = __errno_location();
      if (*piVar2 == 0x23) {
        syslog(3,"%s: deadlock - trying to lock the rwlock the thread owned","SymmRwLockPS::wrLock")
        ;
        local_c = 0xffffff32;
      }
      else {
        piVar2 = __errno_location();
        syslog(3,"%s: error acquiring write lock (%d)","SymmRwLockPS::wrLock",*piVar2);
        local_c = 0xffffff2e;
      }
    }
  }
  return local_c;
}


// ---- timedWrLock @ 0001834a

/* SymmRwLockPS::timedWrLock(timespec const*) */

undefined4 __thiscall SymmRwLockPS::timedWrLock(SymmRwLockPS *this,timespec *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  
  if (*(int *)(this + 0xc) == 0) {
    syslog(3,"%s: rwlock is not initialized","SymmRwLockPS::timedWrLock");
    local_c = 0xffffffff;
  }
  else {
    iVar1 = pthread_rwlock_timedwrlock(*(pthread_rwlock_t **)(this + 0xc),param_1);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      piVar2 = __errno_location();
      if (*piVar2 == 0x23) {
        syslog(3,"%s: deadlock - trying to lock the rwlock the thread owned",
               "SymmRwLockPS::timedWrLock");
        local_c = 0xffffff32;
      }
      else {
        piVar2 = __errno_location();
        if (*piVar2 == 0x6e) {
          syslog(3,"%s: timed out while trying to acquire lock","SymmRwLockPS::timedWrLock");
          local_c = 0xffffff33;
        }
        else {
          piVar2 = __errno_location();
          syslog(3,"%s: error acquiring write lock (%d)","SymmRwLockPS::timedWrLock",*piVar2);
          local_c = 0xffffff2e;
        }
      }
    }
  }
  return local_c;
}


// ---- unlock @ 0001843c

/* SymmRwLockPS::unlock() */

undefined4 __thiscall SymmRwLockPS::unlock(SymmRwLockPS *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  
  if (*(int *)(this + 0xc) == 0) {
    syslog(3,"%s: rwlock is not initialized","SymmRwLockPS::timedWrLock");
    local_c = 0xffffffff;
  }
  else {
    iVar1 = pthread_rwlock_unlock(*(pthread_rwlock_t **)(this + 0xc));
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      piVar2 = __errno_location();
      syslog(3,"%s: error releasing lock (%d)","SymmRwLock::unlock",*piVar2);
      local_c = 0xffffff2d;
    }
  }
  return local_c;
}


// ---- SymmSem @ 000184c8

/* SymmSem::SymmSem() */

void __thiscall SymmSem::SymmSem(SymmSem *this)

{
  *(undefined **)this = PTR_vtable_0001c70c + 8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- SymmSem @ 000184fc

/* SymmSem::SymmSem() */

void __thiscall SymmSem::SymmSem(SymmSem *this)

{
  *(undefined **)this = PTR_vtable_0001c70c + 8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- SymmSem @ 00018530

/* SymmSem::SymmSem(int) */

void __thiscall SymmSem::SymmSem(SymmSem *this,int param_1)

{
  *(undefined **)this = PTR_vtable_0001c70c + 8;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- SymmSem @ 00018562

/* SymmSem::SymmSem(int) */

void __thiscall SymmSem::SymmSem(SymmSem *this,int param_1)

{
  *(undefined **)this = PTR_vtable_0001c70c + 8;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ---- ~SymmSem @ 00018594

/* WARNING: Removing unreachable block (ram,0x000185d1) */
/* SymmSem::~SymmSem() */

void __thiscall SymmSem::~SymmSem(SymmSem *this)

{
  *(undefined **)this = PTR_vtable_0001c70c + 8;
  deinitialize(this,true);
  return;
}


// ---- ~SymmSem @ 000185e4

/* WARNING: Removing unreachable block (ram,0x00018621) */
/* SymmSem::~SymmSem() */

void __thiscall SymmSem::~SymmSem(SymmSem *this)

{
  *(undefined **)this = PTR_vtable_0001c70c + 8;
  deinitialize(this,true);
  return;
}


// ---- ~SymmSem @ 00018634

/* SymmSem::~SymmSem() */

void __thiscall SymmSem::~SymmSem(SymmSem *this)

{
  *(undefined **)this = PTR_vtable_0001c70c + 8;
  deinitialize(this,true);
  operator_delete(this);
  return;
}


// ---- setKey @ 00018684

/* SymmSem::setKey(int) */

void __thiscall SymmSem::setKey(SymmSem *this,int param_1)

{
  *(int *)(this + 4) = param_1;
  return;
}


// ---- initialize @ 00018692

/* SymmSem::initialize() */

undefined4 __thiscall SymmSem::initialize(SymmSem *this)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(this + 4) < 0) {
    syslog(3,"%s: m_key is not initialized","SymmSem::initialize");
    return 0xfffffffb;
  }
  iVar1 = semget(*(key_t *)(this + 4),1,0x7b6);
  *(int *)(this + 8) = iVar1;
  if (*(int *)(this + 8) < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x11) {
      piVar2 = __errno_location();
      syslog(3,"%s: cannot create semaphone (%d)","SymmSem::initialize",*piVar2);
      return 0xffffff37;
    }
    iVar1 = semget(*(key_t *)(this + 4),1,0x1b6);
    *(int *)(this + 8) = iVar1;
    if (*(int *)(this + 8) < 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: cannot retrieve semaphone (%d)","SymmSem::initialize",*piVar2);
      return 0xffffff36;
    }
  }
  else {
    iVar1 = semctl(*(int *)(this + 8),0,0x10,1);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      syslog(3,"%s: cannot initialize semaphone (%d)","SymmSem::initialize",*piVar2);
      return 0xffffff35;
    }
  }
  return 0;
}


// ---- deinitialize @ 000187da

/* SymmSem::deinitialize(bool) */

undefined4 __thiscall SymmSem::deinitialize(SymmSem *this,bool param_1)

{
  int iVar1;
  int *piVar2;
  
  if (((-1 < *(int *)(this + 8)) && (*(undefined4 *)(this + 8) = 0xffffffff, param_1)) &&
     (iVar1 = semctl(*(int *)(this + 8),0,0), iVar1 < 0)) {
    piVar2 = __errno_location();
    syslog(3,"%s: cannot remove semaphone (%d)","SymmSem::deinitialize",*piVar2);
    return 0xffffff34;
  }
  return 0;
}


// ---- lock @ 0001885c

/* SymmSem::lock() */

undefined4 __thiscall SymmSem::lock(SymmSem *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_20;
  sembuf local_1c [3];
  
  if (*(int *)(this + 8) < 0) {
    syslog(3,"%s: semaphone is not initialized","SymmSem::lock");
    local_20 = 0xffffffff;
  }
  else {
    local_1c[0].sem_num = 0;
    local_1c[0].sem_op = -1;
    local_1c[0].sem_flg = 0x1000;
    iVar1 = semop(*(int *)(this + 8),local_1c,1);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      syslog(3,"%s: semop returned error (%d)","SymmSem::lock",*piVar2);
      local_20 = 0xffffff2e;
    }
    else {
      local_20 = 0;
    }
  }
  return local_20;
}


// ---- unlock @ 00018902

/* SymmSem::unlock() */

undefined4 __thiscall SymmSem::unlock(SymmSem *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_20;
  sembuf local_1c [3];
  
  if (*(int *)(this + 8) < 0) {
    syslog(3,"%s: semaphone is not initialized","SymmSem::lock");
    local_20 = 0xffffffff;
  }
  else {
    local_1c[0].sem_num = 0;
    local_1c[0].sem_op = 1;
    local_1c[0].sem_flg = 0x1000;
    iVar1 = semop(*(int *)(this + 8),local_1c,1);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      syslog(3,"%s: semop returned error (%d)","SymmSem::unlock",*piVar2);
      local_20 = 0xffffff2d;
    }
    else {
      local_20 = 0;
    }
  }
  return local_20;
}


// ---- SymmShmem @ 000189a8

/* SymmShmem::SymmShmem() */

void __thiscall SymmShmem::SymmShmem(SymmShmem *this)

{
  *(undefined **)this = PTR_vtable_0001c71c + 8;
  setKey(this,-1);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x1b6;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// ---- SymmShmem @ 00018a06

/* SymmShmem::SymmShmem() */

void __thiscall SymmShmem::SymmShmem(SymmShmem *this)

{
  *(undefined **)this = PTR_vtable_0001c71c + 8;
  setKey(this,-1);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x1b6;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// ---- SymmShmem @ 00018a64

/* SymmShmem::SymmShmem(int, int) */

void __thiscall SymmShmem::SymmShmem(SymmShmem *this,int param_1,int param_2)

{
  *(undefined **)this = PTR_vtable_0001c71c + 8;
  setKey(this,param_1);
  *(int *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = 0x1b6;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// ---- SymmShmem @ 00018ac2

/* SymmShmem::SymmShmem(int, int) */

void __thiscall SymmShmem::SymmShmem(SymmShmem *this,int param_1,int param_2)

{
  *(undefined **)this = PTR_vtable_0001c71c + 8;
  setKey(this,param_1);
  *(int *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = 0x1b6;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// ---- ~SymmShmem @ 00018b20

/* WARNING: Removing unreachable block (ram,0x00018b5d) */
/* SymmShmem::~SymmShmem() */

void __thiscall SymmShmem::~SymmShmem(SymmShmem *this)

{
  *(undefined **)this = PTR_vtable_0001c71c + 8;
  deinitialize(this,true);
  return;
}


// ---- ~SymmShmem @ 00018b70

/* WARNING: Removing unreachable block (ram,0x00018bad) */
/* SymmShmem::~SymmShmem() */

void __thiscall SymmShmem::~SymmShmem(SymmShmem *this)

{
  *(undefined **)this = PTR_vtable_0001c71c + 8;
  deinitialize(this,true);
  return;
}


// ---- ~SymmShmem @ 00018bc0

/* SymmShmem::~SymmShmem() */

void __thiscall SymmShmem::~SymmShmem(SymmShmem *this)

{
  *(undefined **)this = PTR_vtable_0001c71c + 8;
  deinitialize(this,true);
  operator_delete(this);
  return;
}


// ---- setKey @ 00018c10

/* SymmShmem::setKey(int) */

void __thiscall SymmShmem::setKey(SymmShmem *this,int param_1)

{
  *(int *)(this + 4) = param_1;
  return;
}


// ---- getSize @ 00018c1e

/* SymmShmem::getSize() */

undefined4 __thiscall SymmShmem::getSize(SymmShmem *this)

{
  return *(undefined4 *)(this + 8);
}


// ---- setSize @ 00018c2a

/* SymmShmem::setSize(int) */

undefined4 __thiscall SymmShmem::setSize(SymmShmem *this,int param_1)

{
  undefined4 local_c;
  
  if (param_1 < 1) {
    syslog(3,"%s: invalid input argument","SymmShmem::setSize");
    local_c = 0xfffffffe;
  }
  else {
    *(int *)(this + 8) = param_1;
    local_c = 0;
  }
  return local_c;
}


// ---- getPermission @ 00018c80

/* SymmShmem::getPermission() */

undefined4 __thiscall SymmShmem::getPermission(SymmShmem *this)

{
  return *(undefined4 *)(this + 0xc);
}


// ---- setPermission @ 00018c8c

/* SymmShmem::setPermission(int) */

undefined4 __thiscall SymmShmem::setPermission(SymmShmem *this,int param_1)

{
  undefined4 local_c;
  
  if (param_1 < 1) {
    syslog(3,"%s: invalid input argument","SymmShmem::setPermission");
    local_c = 0xfffffffe;
  }
  else {
    *(int *)(this + 0xc) = param_1;
    local_c = 0;
  }
  return local_c;
}


// ---- initialize @ 00018ce2

/* SymmShmem::initialize() */

undefined4 __thiscall SymmShmem::initialize(SymmShmem *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 local_14;
  
  if (*(int *)(this + 4) < 0) {
    syslog(3,"%s: m_key is not initialized","SymmShmem::initialize");
    local_14 = 0xfffffffb;
  }
  else if ((*(int *)(this + 8) < 1) || (*(int *)(this + 0xc) < 1)) {
    syslog(3,"%s: invalid input argument","SymmShmem::initialize");
    local_14 = 0xfffffffe;
  }
  else {
    bVar1 = true;
    iVar2 = shmget(*(key_t *)(this + 4),*(size_t *)(this + 8),*(uint *)(this + 0xc) | 0x600);
    *(int *)(this + 0x10) = iVar2;
    if (*(int *)(this + 0x10) < 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0x11) {
        piVar3 = __errno_location();
        syslog(3,"%s: cannot create shared memory region (%d)","SymmShmem::initialize",*piVar3);
        return 0xffffff37;
      }
      iVar2 = shmget(*(key_t *)(this + 4),*(size_t *)(this + 8),*(uint *)(this + 0xc) | 0x200);
      *(int *)(this + 0x10) = iVar2;
      if (*(int *)(this + 0x10) < 0) {
        piVar3 = __errno_location();
        syslog(3,"%s: cannot retrieve shared memory region (%d)","SymmShmem::initialize",*piVar3);
        return 0xffffff36;
      }
      bVar1 = false;
    }
    pvVar4 = shmat(*(int *)(this + 0x10),(void *)0x0,0);
    *(void **)(this + 0x14) = pvVar4;
    if (*(int *)(this + 0x14) == -1) {
      *(undefined4 *)(this + 0x14) = 0;
      piVar3 = __errno_location();
      syslog(3,"%s: error attaching shared memory pointer (%d)","SymmShmem::initialize",*piVar3);
      local_14 = 0xffffff9a;
    }
    else {
      if (bVar1) {
        bzero(*(void **)(this + 0x14),*(size_t *)(this + 8));
      }
      local_14 = 0;
    }
  }
  return local_14;
}


// ---- deinitialize @ 00018eaa

/* SymmShmem::deinitialize(bool) */

undefined4 __thiscall SymmShmem::deinitialize(SymmShmem *this,bool param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x14) != 0) {
    iVar1 = shmdt(*(void **)(this + 0x14));
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      syslog(3,"%s: error detaching shared memory pointer (%d)","SymmShmem::deinitialize",*piVar2);
      return 0xffffff99;
    }
    *(undefined4 *)(this + 0x14) = 0;
    if ((param_1) && (iVar1 = shmctl(*(int *)(this + 0x10),0,(shmid_ds *)0x0), iVar1 == -1)) {
      piVar2 = __errno_location();
      syslog(3,"%s: error removing share memory (%d)","SymmShmem::deinitialize",*piVar2);
      return 0xffffff98;
    }
  }
  return 0;
}


// ---- SymmMemFile @ 00018f70

/* SymmMemFile::SymmMemFile(std::string&) */

void __thiscall SymmMemFile::SymmMemFile(SymmMemFile *this,string *param_1)

{
  uint __seed;
  
  *(undefined **)this = PTR_vtable_0001c704 + 8;
  std::string::string((string *)(this + 4));
                    /* try { // try from 00018fb1 to 00018fb5 has its CatchHandler @ 00018fdb */
  std::string::operator=((string *)(this + 4),param_1);
  *(undefined4 *)(this + 8) = 0xffffffff;
  __seed = time((time_t *)0x0);
  srand(__seed);
  return;
}


// ---- SymmMemFile @ 00019008

/* SymmMemFile::SymmMemFile(std::string&) */

void __thiscall SymmMemFile::SymmMemFile(SymmMemFile *this,string *param_1)

{
  uint __seed;
  
  *(undefined **)this = PTR_vtable_0001c704 + 8;
  std::string::string((string *)(this + 4));
                    /* try { // try from 00019049 to 0001904d has its CatchHandler @ 00019073 */
  std::string::operator=((string *)(this + 4),param_1);
  *(undefined4 *)(this + 8) = 0xffffffff;
  __seed = time((time_t *)0x0);
  srand(__seed);
  return;
}


// ---- ~SymmMemFile @ 000190a0

/* WARNING: Removing unreachable block (ram,0x00019122) */
/* SymmMemFile::~SymmMemFile() */

void __thiscall SymmMemFile::~SymmMemFile(SymmMemFile *this)

{
  *(undefined **)this = PTR_vtable_0001c704 + 8;
  if (*(int *)(this + 8) != -1) {
                    /* try { // try from 000190d4 to 000190d8 has its CatchHandler @ 000190de */
    close(*(int *)(this + 8));
  }
  std::string::~string((string *)(this + 4));
  return;
}


// ---- ~SymmMemFile @ 00019138

/* WARNING: Removing unreachable block (ram,0x000191ba) */
/* SymmMemFile::~SymmMemFile() */

void __thiscall SymmMemFile::~SymmMemFile(SymmMemFile *this)

{
  *(undefined **)this = PTR_vtable_0001c704 + 8;
  if (*(int *)(this + 8) != -1) {
                    /* try { // try from 0001916c to 00019170 has its CatchHandler @ 00019176 */
    close(*(int *)(this + 8));
  }
  std::string::~string((string *)(this + 4));
  return;
}


// ---- ~SymmMemFile @ 000191d0

/* SymmMemFile::~SymmMemFile() */

void __thiscall SymmMemFile::~SymmMemFile(SymmMemFile *this)

{
  *(undefined **)this = PTR_vtable_0001c704 + 8;
  if (*(int *)(this + 8) != -1) {
                    /* try { // try from 00019204 to 00019208 has its CatchHandler @ 0001920e */
    close(*(int *)(this + 8));
  }
  std::string::~string((string *)(this + 4));
  operator_delete(this);
  return;
}


// ---- openExclusiveWrite @ 00019268

/* SymmMemFile::openExclusiveWrite(bool) */

undefined4 __thiscall SymmMemFile::openExclusiveWrite(SymmMemFile *this,bool param_1)

{
  char *__file;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_14;
  
  uVar3 = 0x19274;
  uVar2 = 0x1a4;
  iVar1 = 0x241;
  __file = (char *)std::string::c_str();
  iVar1 = open(__file,iVar1,uVar2,uVar3);
  if (iVar1 == -1) {
    local_14 = 0xffffffff;
  }
  else {
    local_14 = lock(this,iVar1,param_1);
  }
  return local_14;
}


// ---- openExclusiveRead @ 000192de

/* SymmMemFile::openExclusiveRead(bool) */

undefined4 __thiscall SymmMemFile::openExclusiveRead(SymmMemFile *this,bool param_1)

{
  char *__file;
  int iVar1;
  undefined4 local_14;
  
  iVar1 = 0;
  __file = (char *)std::string::c_str();
  iVar1 = open(__file,iVar1);
  if (iVar1 == -1) {
    local_14 = 0xffffffff;
  }
  else {
    local_14 = lock(this,iVar1,param_1);
  }
  return local_14;
}


// ---- closeFile @ 0001934c

/* SymmMemFile::closeFile() */

undefined4 __thiscall SymmMemFile::closeFile(SymmMemFile *this)

{
  flock(*(undefined4 *)(this + 8),8);
  close(*(int *)(this + 8));
  *(undefined4 *)(this + 8) = 0xffffffff;
  return 0;
}


// ---- getDescriptor @ 00019398

/* SymmMemFile::getDescriptor() */

undefined4 __thiscall SymmMemFile::getDescriptor(SymmMemFile *this)

{
  return *(undefined4 *)(this + 8);
}


// ---- isOpen @ 000193a4

/* SymmMemFile::isOpen() */

bool __thiscall SymmMemFile::isOpen(SymmMemFile *this)

{
  return *(int *)(this + 8) != -1;
}


// ---- writeData @ 000193b8

/* SymmMemFile::writeData(void*, unsigned int) */

ssize_t __thiscall SymmMemFile::writeData(SymmMemFile *this,void *param_1,uint param_2)

{
  ssize_t local_c;
  
  if (*(int *)(this + 8) == -1) {
    local_c = -1;
  }
  else {
    local_c = write(*(int *)(this + 8),param_1,param_2);
  }
  return local_c;
}


// ---- readData @ 00019400

/* SymmMemFile::readData(void*, unsigned int) */

ssize_t __thiscall SymmMemFile::readData(SymmMemFile *this,void *param_1,uint param_2)

{
  ssize_t local_c;
  
  if (*(int *)(this + 8) == -1) {
    local_c = -1;
  }
  else {
    local_c = read(*(int *)(this + 8),param_1,param_2);
  }
  return local_c;
}


// ---- getFile @ 00019448

/* SymmMemFile::getFile() */

string * SymmMemFile::getFile(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  
  std::string::string(in_stack_00000004,(string *)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- setFile @ 0001947a

/* SymmMemFile::setFile(std::string&) */

undefined4 __thiscall SymmMemFile::setFile(SymmMemFile *this,string *param_1)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = std::operator!=((string *)(this + 4),param_1);
  if (bVar1) {
    cVar2 = isOpen(this);
    if (cVar2 != '\0') {
      closeFile(this);
    }
    std::string::operator=((string *)(this + 4),param_1);
  }
  return 0;
}


// ---- lock @ 000194e6

/* SymmMemFile::lock(int, bool) */

undefined4 __thiscall SymmMemFile::lock(SymmMemFile *this,int param_1,bool param_2)

{
  int iVar1;
  int local_10;
  
  if (param_2) {
    for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
      iVar1 = flock(param_1,6);
      if (iVar1 == 0) {
        *(int *)(this + 8) = param_1;
        return 0;
      }
      iVar1 = rand();
      usleep((int)ROUND(DAT_00019fb0 * ((double)iVar1 / DAT_00019fa8)) + 1);
    }
  }
  else {
    iVar1 = flock(param_1,6);
    if (iVar1 == 0) {
      *(int *)(this + 8) = param_1;
      return 0;
    }
  }
  close(param_1);
  return 0xffffffff;
}


// ---- operator!= @ 000195d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) */

bool std::operator!=(string *param_1,string *param_2)

{
  int iVar1;
  
  iVar1 = std::string::compare(param_2);
  return iVar1 != 0;
}


// ---- FUN_00019620 @ 00019620

void FUN_00019620(void)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_FUN_0001c604;
  pcVar1 = (code *)PTR_FUN_0001c604;
  while (pcVar1 != (code *)0xffffffff) {
    ppuVar2 = ppuVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*ppuVar2;
  }
  return;
}


// ---- _fini @ 00019650

void __regparm3 _fini(undefined4 param_1)

{
  FUN_00014d10(param_1);
  return;
}


