// ---- _init @ 00015130

int __regparm3 _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 in_EDX;
  
  entry(in_EDX,0x1513b);
  FUN_00015f50();
  iVar1 = FUN_00025080();
  return iVar1;
}


// ---- FUN_00015148 @ 00015148

void FUN_00015148(void)

{
  (*(code *)PTR_0002b450)();
  return;
}


// ---- entry @ 00015ec0

undefined4 processEntry entry(undefined4 param_1)

{
  if (PTR___gmon_start___0002b444 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___0002b444)();
  }
  return param_1;
}


// ---- FUN_00015ef0 @ 00015ef0

void FUN_00015ef0(void)

{
  code *pcVar1;
  undefined4 in_ECX;
  
  if (DAT_0002b8f0 == '\0') {
    if (PTR___cxa_finalize_0002b438 != (undefined *)0x0) {
      __cxa_finalize(PTR_LOOP_0002b7c0);
    }
    while( true ) {
      pcVar1 = *(code **)PTR_DAT_0002b7c4;
      if (pcVar1 == (code *)0x0) break;
      PTR_DAT_0002b7c4 = PTR_DAT_0002b7c4 + 4;
      (*pcVar1)(in_ECX);
    }
    DAT_0002b8f0 = '\x01';
  }
  return;
}


// ---- FUN_00015f50 @ 00015f50

void FUN_00015f50(void)

{
  if ((DAT_0002b338 != 0) && (PTR__Jv_RegisterClasses_0002b440 != (undefined *)0x0)) {
    _Jv_RegisterClasses(&DAT_0002b338);
  }
  return;
}


// ---- IfaceBase @ 00015f8c

/* IfaceBase::IfaceBase() */

void __thiscall IfaceBase::IfaceBase(IfaceBase *this)

{
  allocator local_1c [16];
  
  *(undefined **)this = PTR_vtable_0002b43c + 8;
  std::string::string((string *)(this + 4));
                    /* try { // try from 00015fca to 00015fce has its CatchHandler @ 0001646c */
  std::string::string((string *)(this + 8));
                    /* try { // try from 00015fdc to 00015fe0 has its CatchHandler @ 0001644f */
  std::string::string((string *)(this + 0xc));
                    /* try { // try from 00015fee to 00015ff2 has its CatchHandler @ 00016432 */
  std::string::string((string *)(this + 0x10));
                    /* try { // try from 00016000 to 00016004 has its CatchHandler @ 00016415 */
  std::string::string((string *)(this + 0x14));
                    /* try { // try from 00016012 to 00016016 has its CatchHandler @ 000163f8 */
  std::string::string((string *)(this + 0x18));
                    /* try { // try from 00016024 to 00016028 has its CatchHandler @ 000163db */
  std::string::string((string *)(this + 0x1c));
                    /* try { // try from 00016036 to 0001603a has its CatchHandler @ 000163be */
  std::string::string((string *)(this + 0x20));
  std::allocator<std::string>::allocator();
                    /* try { // try from 0001605b to 0001605f has its CatchHandler @ 00016065 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 000160ae to 000160b2 has its CatchHandler @ 000160b8 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x30),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 00016101 to 00016105 has its CatchHandler @ 0001610b */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 00016154 to 00016158 has its CatchHandler @ 0001615e */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 000161a7 to 000161ab has its CatchHandler @ 000161b1 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x54),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 000161fa to 000161fe has its CatchHandler @ 00016204 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x60),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
                    /* try { // try from 00016241 to 000162a9 has its CatchHandler @ 00016311 */
  std::string::operator=((string *)(this + 0xc),"ipv4");
  std::string::operator=((string *)(this + 0x10),"none");
  std::string::operator=((string *)(this + 0x14),"none");
  std::string::operator=((string *)(this + 0x1c),"none");
  std::string::operator=((string *)(this + 0x20),"none");
  this[0x6c] = (IfaceBase)0x0;
  this[0x6d] = (IfaceBase)0x0;
  this[0x6e] = (IfaceBase)0x0;
  *(undefined4 *)(this + 0x70) = 1;
  this[0x74] = (IfaceBase)0x1;
  this[0x75] = (IfaceBase)0x1;
  *(undefined4 *)(this + 0x78) = 100;
  *(undefined4 *)(this + 0x7c) = 1;
  this[0x80] = (IfaceBase)0x0;
  this[0x81] = (IfaceBase)0x0;
  this[0x82] = (IfaceBase)0x0;
  return;
}


// ---- IfaceBase @ 0001649a

/* IfaceBase::IfaceBase() */

void __thiscall IfaceBase::IfaceBase(IfaceBase *this)

{
  allocator local_1c [16];
  
  *(undefined **)this = PTR_vtable_0002b43c + 8;
  std::string::string((string *)(this + 4));
                    /* try { // try from 000164d8 to 000164dc has its CatchHandler @ 0001697a */
  std::string::string((string *)(this + 8));
                    /* try { // try from 000164ea to 000164ee has its CatchHandler @ 0001695d */
  std::string::string((string *)(this + 0xc));
                    /* try { // try from 000164fc to 00016500 has its CatchHandler @ 00016940 */
  std::string::string((string *)(this + 0x10));
                    /* try { // try from 0001650e to 00016512 has its CatchHandler @ 00016923 */
  std::string::string((string *)(this + 0x14));
                    /* try { // try from 00016520 to 00016524 has its CatchHandler @ 00016906 */
  std::string::string((string *)(this + 0x18));
                    /* try { // try from 00016532 to 00016536 has its CatchHandler @ 000168e9 */
  std::string::string((string *)(this + 0x1c));
                    /* try { // try from 00016544 to 00016548 has its CatchHandler @ 000168cc */
  std::string::string((string *)(this + 0x20));
  std::allocator<std::string>::allocator();
                    /* try { // try from 00016569 to 0001656d has its CatchHandler @ 00016573 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 000165bc to 000165c0 has its CatchHandler @ 000165c6 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x30),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 0001660f to 00016613 has its CatchHandler @ 00016619 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 00016662 to 00016666 has its CatchHandler @ 0001666c */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 000166b5 to 000166b9 has its CatchHandler @ 000166bf */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x54),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 00016708 to 0001670c has its CatchHandler @ 00016712 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x60),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
                    /* try { // try from 0001674f to 000167b7 has its CatchHandler @ 0001681f */
  std::string::operator=((string *)(this + 0xc),"ipv4");
  std::string::operator=((string *)(this + 0x10),"none");
  std::string::operator=((string *)(this + 0x14),"none");
  std::string::operator=((string *)(this + 0x1c),"none");
  std::string::operator=((string *)(this + 0x20),"none");
  this[0x6c] = (IfaceBase)0x0;
  this[0x6d] = (IfaceBase)0x0;
  this[0x6e] = (IfaceBase)0x0;
  *(undefined4 *)(this + 0x70) = 1;
  this[0x74] = (IfaceBase)0x1;
  this[0x75] = (IfaceBase)0x1;
  *(undefined4 *)(this + 0x78) = 100;
  *(undefined4 *)(this + 0x7c) = 1;
  this[0x80] = (IfaceBase)0x0;
  this[0x81] = (IfaceBase)0x0;
  this[0x82] = (IfaceBase)0x0;
  return;
}


// ---- ~IfaceBase @ 000169a8

/* WARNING: Removing unreachable block (ram,0x00016c6e) */
/* IfaceBase::~IfaceBase() */

void __thiscall IfaceBase::~IfaceBase(IfaceBase *this)

{
  *(undefined **)this = PTR_vtable_0002b43c + 8;
                    /* try { // try from 000169d4 to 000169d8 has its CatchHandler @ 000169de */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x60));
                    /* try { // try from 00016a05 to 00016a09 has its CatchHandler @ 00016a0f */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x54));
                    /* try { // try from 00016a36 to 00016a3a has its CatchHandler @ 00016a40 */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x48));
                    /* try { // try from 00016a67 to 00016a6b has its CatchHandler @ 00016a71 */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c));
                    /* try { // try from 00016a98 to 00016a9c has its CatchHandler @ 00016aa2 */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x30));
                    /* try { // try from 00016ac9 to 00016acd has its CatchHandler @ 00016ad3 */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x24));
                    /* try { // try from 00016afa to 00016afe has its CatchHandler @ 00016b04 */
  std::string::~string((string *)(this + 0x20));
                    /* try { // try from 00016b2b to 00016b2f has its CatchHandler @ 00016b35 */
  std::string::~string((string *)(this + 0x1c));
                    /* try { // try from 00016b5c to 00016b60 has its CatchHandler @ 00016b66 */
  std::string::~string((string *)(this + 0x18));
                    /* try { // try from 00016b8d to 00016b91 has its CatchHandler @ 00016b97 */
  std::string::~string((string *)(this + 0x14));
                    /* try { // try from 00016bbe to 00016bc2 has its CatchHandler @ 00016bc8 */
  std::string::~string((string *)(this + 0x10));
                    /* try { // try from 00016bef to 00016bf3 has its CatchHandler @ 00016bf9 */
  std::string::~string((string *)(this + 0xc));
                    /* try { // try from 00016c20 to 00016c24 has its CatchHandler @ 00016c2a */
  std::string::~string((string *)(this + 8));
  std::string::~string((string *)(this + 4));
  return;
}


// ---- ~IfaceBase @ 00016c84

/* WARNING: Removing unreachable block (ram,0x00016f4a) */
/* IfaceBase::~IfaceBase() */

void __thiscall IfaceBase::~IfaceBase(IfaceBase *this)

{
  *(undefined **)this = PTR_vtable_0002b43c + 8;
                    /* try { // try from 00016cb0 to 00016cb4 has its CatchHandler @ 00016cba */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x60));
                    /* try { // try from 00016ce1 to 00016ce5 has its CatchHandler @ 00016ceb */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x54));
                    /* try { // try from 00016d12 to 00016d16 has its CatchHandler @ 00016d1c */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x48));
                    /* try { // try from 00016d43 to 00016d47 has its CatchHandler @ 00016d4d */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c));
                    /* try { // try from 00016d74 to 00016d78 has its CatchHandler @ 00016d7e */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x30));
                    /* try { // try from 00016da5 to 00016da9 has its CatchHandler @ 00016daf */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x24));
                    /* try { // try from 00016dd6 to 00016dda has its CatchHandler @ 00016de0 */
  std::string::~string((string *)(this + 0x20));
                    /* try { // try from 00016e07 to 00016e0b has its CatchHandler @ 00016e11 */
  std::string::~string((string *)(this + 0x1c));
                    /* try { // try from 00016e38 to 00016e3c has its CatchHandler @ 00016e42 */
  std::string::~string((string *)(this + 0x18));
                    /* try { // try from 00016e69 to 00016e6d has its CatchHandler @ 00016e73 */
  std::string::~string((string *)(this + 0x14));
                    /* try { // try from 00016e9a to 00016e9e has its CatchHandler @ 00016ea4 */
  std::string::~string((string *)(this + 0x10));
                    /* try { // try from 00016ecb to 00016ecf has its CatchHandler @ 00016ed5 */
  std::string::~string((string *)(this + 0xc));
                    /* try { // try from 00016efc to 00016f00 has its CatchHandler @ 00016f06 */
  std::string::~string((string *)(this + 8));
  std::string::~string((string *)(this + 4));
  return;
}


// ---- ~IfaceBase @ 00016f60

/* IfaceBase::~IfaceBase() */

void __thiscall IfaceBase::~IfaceBase(IfaceBase *this)

{
  *(undefined **)this = PTR_vtable_0002b43c + 8;
                    /* try { // try from 00016f8c to 00016f90 has its CatchHandler @ 00016f96 */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x60));
                    /* try { // try from 00016fbd to 00016fc1 has its CatchHandler @ 00016fc7 */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x54));
                    /* try { // try from 00016fee to 00016ff2 has its CatchHandler @ 00016ff8 */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x48));
                    /* try { // try from 0001701f to 00017023 has its CatchHandler @ 00017029 */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c));
                    /* try { // try from 00017050 to 00017054 has its CatchHandler @ 0001705a */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x30));
                    /* try { // try from 00017081 to 00017085 has its CatchHandler @ 0001708b */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x24));
                    /* try { // try from 000170b2 to 000170b6 has its CatchHandler @ 000170bc */
  std::string::~string((string *)(this + 0x20));
                    /* try { // try from 000170e3 to 000170e7 has its CatchHandler @ 000170ed */
  std::string::~string((string *)(this + 0x1c));
                    /* try { // try from 00017114 to 00017118 has its CatchHandler @ 0001711e */
  std::string::~string((string *)(this + 0x18));
                    /* try { // try from 00017145 to 00017149 has its CatchHandler @ 0001714f */
  std::string::~string((string *)(this + 0x14));
                    /* try { // try from 00017176 to 0001717a has its CatchHandler @ 00017180 */
  std::string::~string((string *)(this + 0x10));
                    /* try { // try from 000171a7 to 000171ab has its CatchHandler @ 000171b1 */
  std::string::~string((string *)(this + 0xc));
                    /* try { // try from 000171d8 to 000171dc has its CatchHandler @ 000171e2 */
  std::string::~string((string *)(this + 8));
  std::string::~string((string *)(this + 4));
  operator_delete(this);
  return;
}


// ---- getName @ 0001723c

/* IfaceBase::getName() */

string * IfaceBase::getName(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  
  std::string::string(in_stack_00000004,(string *)(in_stack_00000008 + 8));
  return in_stack_00000004;
}


// ---- setName @ 0001726e

/* IfaceBase::setName(std::string) */

undefined4 __thiscall IfaceBase::setName(IfaceBase *this,string *param_2)

{
  std::string::operator=((string *)(this + 8),param_2);
  std::string::operator=((string *)(this + 4),"/etc/network/cfg-scripts/ifcfg-");
  std::string::operator+=((string *)(this + 4),(string *)(this + 8));
  return 0;
}


// ---- getFamily @ 000172d4

/* IfaceBase::getFamily() */

string * IfaceBase::getFamily(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  
  std::string::string(in_stack_00000004,(string *)(in_stack_00000008 + 0xc));
  return in_stack_00000004;
}


// ---- setFamily @ 00017306

/* IfaceBase::setFamily(std::string) */

undefined4 __thiscall IfaceBase::setFamily(IfaceBase *this,string *param_2)

{
  bool bVar1;
  
  bVar1 = std::operator!=(param_2,"ipv4");
  if (((bVar1) && (bVar1 = std::operator!=(param_2,"ipv6"), bVar1)) &&
     (bVar1 = std::operator!=(param_2,"ipv4-auto-ipv6"), bVar1)) {
    return 0xfffffffe;
  }
  bVar1 = std::operator!=((string *)(this + 0xc),param_2);
  if (bVar1) {
    std::string::operator=((string *)(this + 0xc),param_2);
    this[0x80] = (IfaceBase)0x1;
  }
  return 0;
}


// ---- getAutoStart @ 000173b4

/* IfaceBase::getAutoStart() */

IfaceBase __thiscall IfaceBase::getAutoStart(IfaceBase *this)

{
  return this[0x6c];
}


// ---- setAutoStart @ 000173c4

/* WARNING: Removing unreachable block (ram,0x000173e3) */
/* IfaceBase::setAutoStart(bool) */

undefined4 __thiscall IfaceBase::setAutoStart(IfaceBase *this,bool param_1)

{
  if (this[0x6c] != (IfaceBase)param_1) {
    this[0x6c] = (IfaceBase)param_1;
    this[0x80] = (IfaceBase)0x1;
    this[0x81] = (IfaceBase)0x1;
  }
  return 0;
}


// ---- getLinkUp @ 0001742c

/* IfaceBase::getLinkUp() */

bool IfaceBase::getLinkUp(void)

{
  ushort uVar1;
  int __fd;
  char *__src;
  int iVar2;
  bool bVar3;
  char local_2c [16];
  ushort local_1c;
  
  __fd = socket(2,2,0);
  if (__fd == -1) {
    perror("socket");
    syslog(3,"IfaceBase::getLinkUp: cannot open the socket");
    bVar3 = false;
  }
  else {
    memset(local_2c,0,0x20);
    __src = (char *)std::string::c_str();
    strcpy(local_2c,__src);
    local_1c = 2;
    iVar2 = ioctl(__fd,0x8913,local_2c);
    uVar1 = local_1c;
    if (iVar2 < 0) {
      perror("ioctl (SIOCGIFFLAGS)");
      syslog(3,"IfaceBase::getLinkUp: ioctl failed on SIOCGIFFLAGS");
      close(__fd);
      bVar3 = false;
    }
    else {
      close(__fd);
      bVar3 = (uVar1 & 1) != 0;
    }
  }
  return bVar3;
}


// ---- setLinkUp @ 00017560

/* WARNING: Removing unreachable block (ram,0x0001757f) */
/* IfaceBase::setLinkUp(bool) */

undefined4 __thiscall IfaceBase::setLinkUp(IfaceBase *this,bool param_1)

{
  if (this[0x6d] != (IfaceBase)param_1) {
    this[0x6d] = (IfaceBase)param_1;
    this[0x80] = (IfaceBase)0x1;
  }
  return 0;
}


// ---- getBonding @ 000175be

/* IfaceBase::getBonding(std::string&, std::string&) */

IfaceBase __thiscall IfaceBase::getBonding(IfaceBase *this,string *param_1,string *param_2)

{
  if (this[0x6e] == (IfaceBase)0x0) {
    std::string::operator=(param_1,"none");
    std::string::operator=(param_2,"none");
  }
  else {
    std::string::operator=(param_1,(string *)(this + 0x10));
    std::string::operator=(param_2,(string *)(this + 0x14));
  }
  return this[0x6e];
}


// ---- setBonding @ 00017640

/* IfaceBase::setBonding(bool, std::string, std::string) */

undefined4 __thiscall
IfaceBase::setBonding(IfaceBase *this,IfaceBase param_1,string *param_3,string *param_4)

{
  bool bVar1;
  
  if (((this[0x6e] != param_1) || (bVar1 = std::operator!=((string *)(this + 0x10),param_3), bVar1))
     || (bVar1 = std::operator!=((string *)(this + 0x14),param_4), bVar1)) {
    if (param_1 == (IfaceBase)0x0) {
      this[0x6e] = (IfaceBase)0x0;
      std::string::operator=((string *)(this + 0x10),"none");
      std::string::operator=((string *)(this + 0x14),"none");
    }
    else {
      this[0x6e] = (IfaceBase)0x1;
      std::string::operator=((string *)(this + 0x10),param_3);
      std::string::operator=((string *)(this + 0x14),param_4);
    }
    this[0x80] = (IfaceBase)0x1;
    this[0x81] = (IfaceBase)0x1;
  }
  return 0;
}


// ---- getPortType @ 00017738

/* IfaceBase::getPortType() */

undefined4 __thiscall IfaceBase::getPortType(IfaceBase *this)

{
  return *(undefined4 *)(this + 0x70);
}


// ---- setPortType @ 00017744

/* IfaceBase::setPortType(PORT_TYPE) */

undefined4 __thiscall IfaceBase::setPortType(IfaceBase *this,int param_2)

{
  undefined4 local_8;
  
  if ((param_2 == 0) || (param_2 == 1)) {
    if (*(int *)(this + 0x70) != param_2) {
      *(int *)(this + 0x70) = param_2;
      this[0x80] = (IfaceBase)0x1;
    }
    local_8 = 0;
  }
  else {
    local_8 = 0xfffffffe;
  }
  return local_8;
}


// ---- getMethodStatic @ 0001778a

/* IfaceBase::getMethodStatic() */

IfaceBase __thiscall IfaceBase::getMethodStatic(IfaceBase *this)

{
  return this[0x74];
}


// ---- setMethodStatic @ 0001779a

/* IfaceBase::setMethodStatic(bool) */

undefined4 __thiscall IfaceBase::setMethodStatic(IfaceBase *this,bool param_1)

{
  if (this[0x74] != (IfaceBase)param_1) {
    if (param_1) {
      this[0x74] = (IfaceBase)0x1;
    }
    else {
      this[0x74] = (IfaceBase)0x0;
    }
    this[0x80] = (IfaceBase)0x1;
  }
  return 0;
}


// ---- getIPAddrMask @ 000177e4

/* IfaceBase::getIPAddrMask() */

IfaceBase * __thiscall IfaceBase::getIPAddrMask(IfaceBase *this)

{
  char *pcVar1;
  int iVar2;
  string local_7c [16];
  string local_6c [16];
  undefined4 local_5c;
  in_addr_t local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  in_addr_t local_48;
  undefined4 local_44;
  undefined4 local_40;
  char local_3c [16];
  undefined4 local_2c;
  in_addr local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_10;
  
  std::string::string((string *)this);
                    /* try { // try from 0001780d to 00017811 has its CatchHandler @ 00017aaf */
  std::string::string(local_6c);
                    /* try { // try from 0001781c to 00017820 has its CatchHandler @ 00017a95 */
  std::string::string(local_7c);
  local_10 = socket(2,2,0);
  if (local_10 == -1) {
                    /* try { // try from 00017848 to 00017860 has its CatchHandler @ 00017a7b */
    perror("socket");
    syslog(3,"IfaceBase::getIPAddrMask: cannot open the socket");
                    /* try { // try from 0001786b to 0001786f has its CatchHandler @ 00017a95 */
    std::string::~string(local_7c);
                    /* try { // try from 0001787a to 0001787e has its CatchHandler @ 00017aaf */
    std::string::~string(local_6c);
  }
  else {
    memset(local_3c,0,0x20);
                    /* try { // try from 000178a7 to 0001790d has its CatchHandler @ 00017a7b */
    pcVar1 = (char *)std::string::c_str();
    strcpy(local_3c,pcVar1);
    local_2c = CONCAT22(local_2c._2_2_,2);
    iVar2 = ioctl(local_10,0x8915,local_3c);
    if (iVar2 < 0) {
      perror("ioctl (SIOCGIFADDR)");
      syslog(3,"IfaceBase::getIPAddrMask: ioctl failed on SIOCGIFADDR");
      close(local_10);
                    /* try { // try from 00017918 to 0001791c has its CatchHandler @ 00017a95 */
      std::string::~string(local_7c);
                    /* try { // try from 00017927 to 0001792b has its CatchHandler @ 00017aaf */
      std::string::~string(local_6c);
    }
    else {
      local_4c = local_2c;
      local_48 = local_28.s_addr;
      local_44 = local_24;
      local_40 = local_20;
      pcVar1 = inet_ntoa(local_28);
                    /* try { // try from 00017963 to 000179b6 has its CatchHandler @ 00017a7b */
      std::string::operator=(local_6c,pcVar1);
      iVar2 = ioctl(local_10,0x891b,local_3c);
      if (iVar2 < 0) {
        perror("ioctl (SIOCGIFNETMASK)");
        syslog(3,"IfaceBase::getIPAddrMask: ioctl failed on SIOCGIFADDR");
        close(local_10);
                    /* try { // try from 000179c1 to 000179c5 has its CatchHandler @ 00017a95 */
        std::string::~string(local_7c);
                    /* try { // try from 000179d0 to 000179d4 has its CatchHandler @ 00017aaf */
        std::string::~string(local_6c);
      }
      else {
        local_5c = local_2c;
        local_58 = local_28.s_addr;
        local_54 = local_24;
        local_50 = local_20;
        pcVar1 = inet_ntoa(local_28);
                    /* try { // try from 00017a0c to 00017a57 has its CatchHandler @ 00017a7b */
        std::string::operator=(local_7c,pcVar1);
        close(local_10);
        std::string::operator=((string *)this,local_6c);
        std::string::operator+=((string *)this,"/");
        std::string::operator+=((string *)this,local_7c);
                    /* try { // try from 00017a62 to 00017a66 has its CatchHandler @ 00017a95 */
        std::string::~string(local_7c);
                    /* try { // try from 00017a71 to 00017a75 has its CatchHandler @ 00017aaf */
        std::string::~string(local_6c);
      }
    }
  }
  return this;
}


// ---- setIPAddrMask @ 00017ade

/* IfaceBase::setIPAddrMask(std::string) */

undefined4 __thiscall IfaceBase::setIPAddrMask(IfaceBase *this,string *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_c;
  
  iVar2 = std::string::find((char)param_2,0x2f);
  if (iVar2 == 0) {
    local_c = 0xfffffffe;
  }
  else {
    bVar1 = std::operator!=((string *)(this + 0x18),param_2);
    if (bVar1) {
      std::string::operator=((string *)(this + 0x18),param_2);
      this[0x80] = (IfaceBase)0x1;
      this[0x81] = (IfaceBase)0x1;
    }
    local_c = 0;
  }
  return local_c;
}


// ---- getIPv6AddrMaskList @ 00017b62

/* IfaceBase::getIPv6AddrMaskList() */

IfaceBase * __thiscall IfaceBase::getIPv6AddrMaskList(IfaceBase *this)

{
  int iVar1;
  char *__s2;
  allocator local_12c [16];
  string local_11c [28];
  FILE *local_100;
  char local_fc [64];
  char local_bc [5];
  char acStack_b7 [5];
  char acStack_b2 [5];
  char acStack_ad [5];
  char acStack_a8 [5];
  char acStack_a3 [5];
  char acStack_9e [5];
  char acStack_99 [13];
  char local_8c [32];
  char local_6c [64];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  allocator local_1c [16];
  
  std::allocator<std::string>::allocator();
                    /* try { // try from 00017b92 to 00017b96 has its CatchHandler @ 00017b9c */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)this,local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
                    /* try { // try from 00017beb to 00017c99 has its CatchHandler @ 00017f27 */
  local_100 = fopen("/proc/net/if_inet6","r");
  if (local_100 != (FILE *)0x0) {
    while (iVar1 = fscanf(local_100,"%4s%4s%4s%4s%4s%4s%4s%4s %02x %02x %02x %02x %20s\n",local_bc,
                          acStack_b7,acStack_b2,acStack_ad,acStack_a8,acStack_a3,acStack_9e,
                          acStack_99,local_2c,&local_20,&local_24,local_28,local_8c), iVar1 != -1) {
      __s2 = (char *)std::string::c_str();
      iVar1 = strcmp(local_8c,__s2);
      if (iVar1 == 0) {
        sprintf(local_6c,"%s:%s:%s:%s:%s:%s:%s:%s",local_bc,acStack_b7,acStack_b2,acStack_ad,
                acStack_a8,acStack_a3,acStack_9e,acStack_99);
        inet_pton(10,local_6c,local_1c);
        inet_ntop(10,local_1c,local_6c,0x40);
        sprintf(local_fc,"%s/%d",local_6c,local_20);
        if (local_24 == 0x20) {
          strcat(local_fc,"-Link");
        }
        else if (local_24 < 0x21) {
          if (local_24 == 0) {
            strcat(local_fc,"-Global");
          }
          else if (local_24 == 0x10) {
            strcat(local_fc,"-Host");
          }
          else {
LAB_00017e3b:
            strcat(local_fc,"-Unknown");
          }
        }
        else if (local_24 == 0x40) {
          strcat(local_fc,"-Site");
        }
        else {
          if (local_24 != 0x80) goto LAB_00017e3b;
          strcat(local_fc,"-Compat");
        }
        std::allocator<char>::allocator();
                    /* try { // try from 00017e81 to 00017e85 has its CatchHandler @ 00017ed7 */
        std::string::string(local_11c,local_fc,local_12c);
                    /* try { // try from 00017e93 to 00017e97 has its CatchHandler @ 00017e9d */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  ((vector<std::string,std::allocator<std::string>> *)this,local_11c);
                    /* try { // try from 00017ecd to 00017ed1 has its CatchHandler @ 00017ed7 */
        std::string::~string(local_11c);
        std::allocator<char>::~allocator((allocator<char> *)local_12c);
      }
    }
                    /* try { // try from 00017f1d to 00017f21 has its CatchHandler @ 00017f27 */
    fclose(local_100);
  }
  return this;
}


// ---- setIPv6AddrMaskList @ 00017f62

/* IfaceBase::setIPv6AddrMaskList(std::vector<std::string, std::allocator<std::string > >) */

undefined4 __thiscall IfaceBase::setIPv6AddrMaskList(IfaceBase *this,vector *param_2)

{
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x24));
  std::vector<std::string,std::allocator<std::string>>::operator=
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),param_2);
  this[0x80] = (IfaceBase)0x1;
  this[0x81] = (IfaceBase)0x1;
  return 0;
}


// ---- getIPv6AutoAddr @ 00017fbc

/* IfaceBase::getIPv6AutoAddr() */

IfaceBase * __thiscall IfaceBase::getIPv6AutoAddr(IfaceBase *this)

{
  getIPv6EUI64Address(this);
  return this;
}


// ---- setIPv6AutoAddr @ 00017fea

/* IfaceBase::setIPv6AutoAddr(std::string) */

undefined4 __thiscall IfaceBase::setIPv6AutoAddr(IfaceBase *this,string *param_2)

{
  bool bVar1;
  
  bVar1 = std::operator!=((string *)(this + 0x1c),param_2);
  if (bVar1) {
    std::string::operator=((string *)(this + 0x1c),param_2);
    this[0x80] = (IfaceBase)0x1;
  }
  return 0;
}


// ---- getGateway @ 00018040

/* IfaceBase::getGateway() */

string * IfaceBase::getGateway(void)

{
  char *pcVar1;
  int iVar2;
  string *in_stack_00000004;
  int in_stack_00000008;
  char *__modes;
  char local_18c [64];
  char local_14c [268];
  FILE *local_40;
  allocator local_3c [16];
  string local_2c [16];
  string local_1c [16];
  
  if (*(char *)(in_stack_00000008 + 0x74) == '\0') {
    std::string::string(local_1c);
    std::allocator<char>::allocator();
                    /* try { // try from 000180aa to 000180ae has its CatchHandler @ 000180b4 */
    std::string::string(local_2c,"/etc/dhcpc/dhcpcd-",local_3c);
    std::allocator<char>::~allocator((allocator<char> *)local_3c);
                    /* try { // try from 000180f7 to 0001814b has its CatchHandler @ 0001824c */
    std::string::operator+=(local_2c,(string *)(in_stack_00000008 + 8));
    std::string::operator+=(local_2c,".info");
    __modes = "r";
    pcVar1 = (char *)std::string::c_str();
    local_40 = fopen(pcVar1,__modes);
    if (local_40 == (FILE *)0x0) {
      std::string::string(in_stack_00000004,local_1c);
                    /* try { // try from 00018156 to 0001815a has its CatchHandler @ 0001826f */
      std::string::~string(local_2c);
      std::string::~string(local_1c);
    }
    else {
      local_18c[0] = '\0';
      do {
        do {
                    /* try { // try from 0001818b to 00018228 has its CatchHandler @ 0001824c */
          pcVar1 = fgets(local_14c,0xff,local_40);
          if (pcVar1 == (char *)0x0) goto LAB_000181f6;
          iVar2 = isspace((int)local_14c[0]);
        } while ((iVar2 != 0) || (local_14c[0] == '#'));
        iVar2 = strncmp("GATEWAY=",local_14c,8);
      } while (iVar2 != 0);
      sscanf(local_14c,"GATEWAY=%s\n",local_18c);
LAB_000181f6:
      fclose(local_40);
      std::string::operator=(local_1c,local_18c);
      std::string::string(in_stack_00000004,local_1c);
                    /* try { // try from 00018233 to 00018237 has its CatchHandler @ 0001826f */
      std::string::~string(local_2c);
      std::string::~string(local_1c);
    }
  }
  else {
    std::string::string(in_stack_00000004,(string *)(in_stack_00000008 + 0x20));
  }
  return in_stack_00000004;
}


// ---- setGateway @ 000182aa

/* IfaceBase::setGateway(std::string) */

undefined4 __thiscall IfaceBase::setGateway(IfaceBase *this,string *param_2)

{
  bool bVar1;
  
  bVar1 = std::operator==(param_2,"0.0.0.0");
  if (bVar1) {
    bVar1 = std::operator!=((string *)(this + 0x20),"none");
    if (bVar1) {
      std::string::operator=((string *)(this + 0x20),"none");
      this[0x80] = (IfaceBase)0x1;
      this[0x81] = (IfaceBase)0x1;
    }
  }
  else {
    bVar1 = std::operator!=((string *)(this + 0x20),param_2);
    if (bVar1) {
      std::string::operator=((string *)(this + 0x20),param_2);
      this[0x80] = (IfaceBase)0x1;
      this[0x81] = (IfaceBase)0x1;
    }
  }
  return 0;
}


// ---- getV6Gateway @ 0001836e

/* IfaceBase::getV6Gateway() */

IfaceBase * __thiscall IfaceBase::getV6Gateway(IfaceBase *this)

{
  std::vector<std::string,std::allocator<std::string>>::vector(this);
  return this;
}


// ---- setV6Gateway @ 000183a0

/* IfaceBase::setV6Gateway(std::vector<std::string, std::allocator<std::string > >) */

undefined4 __thiscall IfaceBase::setV6Gateway(IfaceBase *this,vector *param_2)

{
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x30));
  std::vector<std::string,std::allocator<std::string>>::operator=
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x30),param_2);
  this[0x80] = (IfaceBase)0x1;
  this[0x81] = (IfaceBase)0x1;
  return 0;
}


// ---- getIPAccessList @ 000183fa

/* IfaceBase::getIPAccessList() */

IfaceBase * __thiscall IfaceBase::getIPAccessList(IfaceBase *this)

{
  std::vector<std::string,std::allocator<std::string>>::vector(this);
  return this;
}


// ---- setIPAccessList @ 0001842c

/* IfaceBase::setIPAccessList(std::vector<std::string, std::allocator<std::string > >) */

undefined4 __thiscall IfaceBase::setIPAccessList(IfaceBase *this,vector *param_2)

{
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c));
  std::vector<std::string,std::allocator<std::string>>::operator=
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c),param_2);
  this[0x80] = (IfaceBase)0x1;
  return 0;
}


// ---- clearIPAccessList @ 0001847c

/* IfaceBase::clearIPAccessList() */

undefined4 __thiscall IfaceBase::clearIPAccessList(IfaceBase *this)

{
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c));
  this[0x80] = (IfaceBase)0x1;
  return 0;
}


// ---- getIPv6AccessList @ 000184b6

/* IfaceBase::getIPv6AccessList() */

IfaceBase * __thiscall IfaceBase::getIPv6AccessList(IfaceBase *this)

{
  std::vector<std::string,std::allocator<std::string>>::vector(this);
  return this;
}


// ---- setIPv6AccessList @ 000184e8

/* IfaceBase::setIPv6AccessList(std::vector<std::string, std::allocator<std::string > >) */

undefined4 __thiscall IfaceBase::setIPv6AccessList(IfaceBase *this,vector *param_2)

{
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x48));
  std::vector<std::string,std::allocator<std::string>>::operator=
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),param_2);
  this[0x80] = (IfaceBase)0x1;
  return 0;
}


// ---- clearIPv6AccessList @ 00018538

/* IfaceBase::clearIPv6AccessList() */

undefined4 __thiscall IfaceBase::clearIPv6AccessList(IfaceBase *this)

{
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x48));
  this[0x80] = (IfaceBase)0x1;
  return 0;
}


// ---- getIPStaticRouteList @ 00018572

/* IfaceBase::getIPStaticRouteList() */

IfaceBase * __thiscall IfaceBase::getIPStaticRouteList(IfaceBase *this)

{
  std::vector<std::string,std::allocator<std::string>>::vector(this);
  return this;
}


// ---- setIPStaticRouteList @ 000185a4

/* IfaceBase::setIPStaticRouteList(std::vector<std::string, std::allocator<std::string > >) */

undefined4 __thiscall IfaceBase::setIPStaticRouteList(IfaceBase *this,vector *param_2)

{
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x54));
  std::vector<std::string,std::allocator<std::string>>::operator=
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x54),param_2);
  this[0x80] = (IfaceBase)0x1;
  return 0;
}


// ---- getIPv6StaticRouteList @ 000185f4

/* IfaceBase::getIPv6StaticRouteList() */

IfaceBase * __thiscall IfaceBase::getIPv6StaticRouteList(IfaceBase *this)

{
  std::vector<std::string,std::allocator<std::string>>::vector(this);
  return this;
}


// ---- setIPv6StaticRouteList @ 00018626

/* IfaceBase::setIPv6StaticRouteList(std::vector<std::string, std::allocator<std::string > >) */

undefined4 __thiscall IfaceBase::setIPv6StaticRouteList(IfaceBase *this,vector *param_2)

{
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x60));
  std::vector<std::string,std::allocator<std::string>>::operator=
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x60),param_2);
  this[0x80] = (IfaceBase)0x1;
  return 0;
}


// ---- getIPv6EUI64Address @ 00018676

/* IfaceBase::getIPv6EUI64Address() */

IfaceBase * __thiscall IfaceBase::getIPv6EUI64Address(IfaceBase *this)

{
  char *__src;
  byte local_a1;
  char local_9c [76];
  int local_50;
  char local_4c [16];
  undefined2 local_3c;
  byte local_3a;
  byte local_39;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  allocator local_2c [28];
  int local_10;
  
  std::allocator<char>::allocator();
                    /* try { // try from 000186ad to 000186b1 has its CatchHandler @ 000186b7 */
  std::string::string((string *)this,"none",local_2c);
  std::allocator<char>::~allocator((allocator<char> *)local_2c);
  local_10 = socket(2,2,0);
  if (local_10 < 0) {
                    /* try { // try from 00018719 to 000188de has its CatchHandler @ 000188e4 */
    perror("socket");
    syslog(3,"IfaceBase::getIPv6EUI64Address: cannot open the socket");
  }
  else {
    memset(local_4c,0,0x20);
    __src = (char *)std::string::c_str();
    strcpy(local_4c,__src);
    local_3c = 2;
    local_50 = ioctl(local_10,0x8927,local_4c);
    close(local_10);
    if (local_50 < 0) {
      perror("ioctl (SIOCGIFHWADDR)");
      syslog(3,"IfaceBase::getIPv6EUI64Address: ioctl failed on SIOCGIFHWADDR");
    }
    else {
      if ((local_3a >> 1 & 1) == 0) {
        local_a1 = local_3a | 2;
      }
      else {
        local_a1 = local_3a & 0xfd;
      }
      sprintf(local_9c,"fe80::%02x%02x:%02xff:fe%02x:%02x%02x",(uint)local_a1,(uint)local_39,
              (uint)local_38,(uint)local_37,(uint)local_36,(uint)local_35);
      inet_pton(10,local_9c,local_2c);
      inet_ntop(10,local_2c,local_9c,0x40);
      strcat(local_9c,"/64-Link");
      std::string::operator=((string *)this,local_9c);
    }
  }
  return this;
}


// ---- getAutoNegSpeedDuplex @ 0001891e

/* IfaceBase::getAutoNegSpeedDuplex(bool&, int&, int&) */

undefined4 __thiscall
IfaceBase::getAutoNegSpeedDuplex(IfaceBase *this,bool *param_1,int *param_2,int *param_3)

{
  char *__src;
  int iVar1;
  undefined4 local_74;
  undefined4 local_6c [3];
  uint local_60;
  char local_5a;
  char local_3c [16];
  undefined4 *local_2c;
  int local_10;
  
  local_10 = socket(2,2,0);
  if (local_10 < 0) {
    perror("socket");
    syslog(3,"IfaceBase::getAutoNegotiate: cannot open the socket");
    *param_1 = (bool)this[0x75];
    *param_2 = *(int *)(this + 0x78);
    *param_3 = *(int *)(this + 0x7c);
    local_74 = 0xfffffff6;
  }
  else {
    memset(local_3c,0,0x20);
    __src = (char *)std::string::c_str();
    strcpy(local_3c,__src);
    local_6c[0] = 1;
    local_2c = local_6c;
    iVar1 = ioctl(local_10,0x8946,local_3c);
    close(local_10);
    if (iVar1 < 0) {
      perror("ioctl (SIOCETHTOOL)");
      syslog(3,"IfaceBase::getAutoNegSpeedDuplex: ioctl failed on SIOCETHTOOL");
      *param_1 = (bool)this[0x75];
      *param_2 = *(int *)(this + 0x78);
      *param_3 = *(int *)(this + 0x7c);
      local_74 = 0xfffffff5;
    }
    else {
      *param_1 = local_5a != '\0';
      *param_2 = local_60 & 0xffff;
      *param_3 = local_60 >> 0x10 & 0xff;
      local_74 = 0;
    }
  }
  return local_74;
}


// ---- setAutoNegSpeedDuplex @ 00018a94

/* IfaceBase::setAutoNegSpeedDuplex(bool, int, int) */

undefined4 __thiscall
IfaceBase::setAutoNegSpeedDuplex(IfaceBase *this,bool param_1,int param_2,int param_3)

{
  undefined4 local_c;
  
  if (((param_2 == 10) || (param_2 == 100)) || (param_2 == 1000)) {
    if ((param_3 == 0) || (param_3 == 1)) {
      this[0x75] = (IfaceBase)param_1;
      *(int *)(this + 0x78) = param_2;
      *(int *)(this + 0x7c) = param_3;
      local_c = 0;
    }
    else {
      local_c = 0xfffffffe;
    }
  }
  else {
    local_c = 0xfffffffe;
  }
  return local_c;
}


// ---- loadSettingsFromFile @ 00018afa

/* IfaceBase::loadSettingsFromFile() */

undefined4 __thiscall IfaceBase::loadSettingsFromFile(IfaceBase *this)

{
  char *__filename;
  FILE *__stream;
  char *__modes;
  undefined4 local_10;
  
  __modes = "r";
  __filename = (char *)std::string::c_str();
  __stream = fopen(__filename,__modes);
  if (__stream == (FILE *)0x0) {
    perror("fopen");
    local_10 = 0xfffffff7;
  }
  else {
    loadSettingsFromFile(this,__stream);
    fclose(__stream);
    this[0x80] = (IfaceBase)0x0;
    local_10 = 0;
  }
  return local_10;
}


// ---- loadSettingsFromFile @ 00018b8c

/* IfaceBase::loadSettingsFromFile(std::string) */

undefined4 IfaceBase::loadSettingsFromFile(IfaceBase *param_1)

{
  char *__filename;
  FILE *__stream;
  char *__modes;
  undefined4 local_10;
  
  __modes = "r";
  __filename = (char *)std::string::c_str();
  __stream = fopen(__filename,__modes);
  if (__stream == (FILE *)0x0) {
    perror("fopen");
    local_10 = 0xfffffff7;
  }
  else {
    loadSettingsFromFile(param_1,__stream);
    fclose(__stream);
    param_1[0x80] = (IfaceBase)0x0;
    local_10 = 0;
  }
  return local_10;
}


// ---- loadSettingsFromFile @ 00018c1a

/* IfaceBase::loadSettingsFromFile(_IO_FILE*) */

undefined4 __thiscall IfaceBase::loadSettingsFromFile(IfaceBase *this,_IO_FILE *param_1)

{
  char *pcVar1;
  int iVar2;
  string *psVar3;
  undefined4 uVar4;
  string local_18c [16];
  allocator local_17c [20];
  char *local_168;
  int local_164;
  int local_160;
  string local_15c [16];
  char local_14c [64];
  char local_10c [256];
  
  std::string::clear();
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x24));
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x30));
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c));
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x48));
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x54));
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x60));
  std::string::string(local_15c);
LAB_00018cc1:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  do {
                    /* try { // try from 00018cd3 to 0001923d has its CatchHandler @ 00019bb4 */
                    pcVar1 = fgets(local_10c,0xff,param_1);
                    if (pcVar1 == (char *)0x0) {
                      std::string::~string(local_15c);
                      return 0;
                    }
                    iVar2 = isspace((int)local_10c[0]);
                  } while ((iVar2 != 0) || (local_10c[0] == '#'));
                  iVar2 = strncmp(local_10c,"ENABLE=",7);
                  if (iVar2 != 0) break;
                  readEntryValueFromLine(this,local_10c,"ENABLE",local_14c,'=');
                  iVar2 = strcmp(local_14c,"auto");
                  this[0x6c] = (IfaceBase)(iVar2 == 0);
                }
                iVar2 = strncmp(local_10c,"STATUS=",7);
                if (iVar2 != 0) break;
                readEntryValueFromLine(this,local_10c,"STATUS",local_14c,'=');
                iVar2 = strcmp(local_14c,"up");
                this[0x6d] = (IfaceBase)(iVar2 == 0);
              }
              iVar2 = strncmp(local_10c,"BOND=",5);
              if (iVar2 != 0) break;
              readEntryValueFromLine(this,local_10c,"BOND",local_14c,'=');
              local_168 = strchr(local_14c,0x5f);
              iVar2 = strcmp(local_14c,"none_none");
              if ((iVar2 == 0) || (local_168 == (char *)0x0)) {
                this[0x6e] = (IfaceBase)0x0;
                psVar3 = (string *)std::string::operator=((string *)(this + 0x14),"none");
                std::string::operator=((string *)(this + 0x10),psVar3);
              }
              else {
                *local_168 = '\0';
                sscanf(local_14c,"active-%s",(char *)local_17c);
                sscanf(local_168 + 1,"backup-%s",(char *)local_18c);
                this[0x6e] = (IfaceBase)0x1;
                std::string::operator=((string *)(this + 0x10),(char *)local_17c);
                std::string::operator=((string *)(this + 0x14),(char *)local_18c);
              }
            }
            iVar2 = strncmp(local_10c,"PORT_TYPE=",10);
            if (iVar2 != 0) break;
            readEntryValueFromLine(this,local_10c,"PORT_TYPE",local_14c,'=');
            iVar2 = strcmp(local_14c,"mgmt");
            *(uint *)(this + 0x70) = (uint)(iVar2 != 0);
          }
          iVar2 = strncmp(local_10c,"FAMILY=",7);
          if (iVar2 != 0) break;
          readEntryValueFromLine(this,local_10c,"FAMILY",local_14c,'=');
          std::string::operator=((string *)(this + 0xc),local_14c);
        }
        iVar2 = strncmp(local_10c,"METHOD=",7);
        if (iVar2 != 0) break;
        readEntryValueFromLine(this,local_10c,"METHOD",local_14c,'=');
        iVar2 = strcmp(local_14c,"static");
        this[0x74] = (IfaceBase)(iVar2 == 0);
      }
      iVar2 = strncmp(local_10c,"NUM_IPADDR=",0xb);
      if (iVar2 == 0) break;
      iVar2 = strncmp(local_10c,"IPV6AUTOADDR=",0xd);
      if (iVar2 == 0) {
        readEntryValueFromLine(this,local_10c,"IPV6AUTOADDR",local_14c,'=');
        std::string::operator=((string *)(this + 0x1c),local_14c);
      }
      else {
        iVar2 = strncmp(local_10c,"NUM_IPV6ADDR=",0xd);
        if (iVar2 == 0) {
          sscanf(local_10c,"NUM_IPV6ADDR=%d",&local_160);
          for (local_168 = (char *)0x0; (int)local_168 < local_160; local_168 = local_168 + 1) {
            pcVar1 = fgets(local_10c,0xff,param_1);
            if (pcVar1 != (char *)0x0) {
              sscanf(local_10c,"IPV6ADDR[%d]=%s",&local_164,local_14c);
              std::allocator<char>::allocator();
                    /* try { // try from 0001929a to 0001929e has its CatchHandler @ 000192f4 */
              std::string::string(local_18c,local_14c,local_17c);
                    /* try { // try from 000192b0 to 000192b4 has its CatchHandler @ 000192ba */
              std::vector<std::string,std::allocator<std::string>>::push_back
                        ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),local_18c)
              ;
                    /* try { // try from 000192ea to 000192ee has its CatchHandler @ 000192f4 */
              std::string::~string(local_18c);
              std::allocator<char>::~allocator((allocator<char> *)local_17c);
            }
          }
        }
        else {
          iVar2 = strncmp(local_10c,"GATEWAY=",8);
          if (iVar2 == 0) {
                    /* try { // try from 00019378 to 00019413 has its CatchHandler @ 00019bb4 */
            readEntryValueFromLine(this,local_10c,"GATEWAY",local_14c,'=');
            std::string::operator=((string *)(this + 0x20),local_14c);
          }
          else {
            iVar2 = strncmp(local_10c,"NUM_GATEWAYV6=",0xe);
            if (iVar2 == 0) {
              sscanf(local_10c,"NUM_GATEWAYV6=%d",&local_160);
              for (local_168 = (char *)0x0; (int)local_168 < local_160; local_168 = local_168 + 1) {
                pcVar1 = fgets(local_10c,0xff,param_1);
                if (pcVar1 != (char *)0x0) {
                  sscanf(local_10c,"GATEWAYV6[%d]=%s",&local_164,local_14c);
                  std::allocator<char>::allocator();
                    /* try { // try from 00019470 to 00019474 has its CatchHandler @ 000194ca */
                  std::string::string(local_18c,local_14c,local_17c);
                    /* try { // try from 00019486 to 0001948a has its CatchHandler @ 00019490 */
                  std::vector<std::string,std::allocator<std::string>>::push_back
                            ((vector<std::string,std::allocator<std::string>> *)(this + 0x30),
                             local_18c);
                    /* try { // try from 000194c0 to 000194c4 has its CatchHandler @ 000194ca */
                  std::string::~string(local_18c);
                  std::allocator<char>::~allocator((allocator<char> *)local_17c);
                }
              }
            }
            else {
              iVar2 = strncmp(local_10c,"NUM_IPADDR_SEC=",0xf);
              if (iVar2 == 0) {
                sscanf(local_10c,"NUM_IPADDR_SEC=%d",&local_160);
                for (local_168 = (char *)0x0; (int)local_168 < local_160; local_168 = local_168 + 1)
                {
                    /* try { // try from 00019583 to 00019587 has its CatchHandler @ 00019bb4 */
                  pcVar1 = fgets(local_10c,0xff,param_1);
                  if (pcVar1 != (char *)0x0) {
                    sscanf(local_10c,"IPADDR_SEC[%d]=%s",&local_164,local_14c);
                    std::allocator<char>::allocator();
                    /* try { // try from 000195e4 to 000195e8 has its CatchHandler @ 0001963e */
                    std::string::string(local_18c,local_14c,local_17c);
                    /* try { // try from 000195fa to 000195fe has its CatchHandler @ 00019604 */
                    std::vector<std::string,std::allocator<std::string>>::push_back
                              ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c),
                               local_18c);
                    /* try { // try from 00019634 to 00019638 has its CatchHandler @ 0001963e */
                    std::string::~string(local_18c);
                    std::allocator<char>::~allocator((allocator<char> *)local_17c);
                  }
                }
              }
              else {
                iVar2 = strncmp(local_10c,"NUM_IPV6ADDR_SEC=",0x11);
                if (iVar2 == 0) {
                  sscanf(local_10c,"NUM_IPV6ADDR_SEC=%d",&local_160);
                  for (local_168 = (char *)0x0; (int)local_168 < local_160;
                      local_168 = local_168 + 1) {
                    /* try { // try from 000196f7 to 000196fb has its CatchHandler @ 00019bb4 */
                    pcVar1 = fgets(local_10c,0xff,param_1);
                    if (pcVar1 != (char *)0x0) {
                      sscanf(local_10c,"IPV6ADDR_SEC[%d]=%s",&local_164,local_14c);
                      std::allocator<char>::allocator();
                    /* try { // try from 00019758 to 0001975c has its CatchHandler @ 000197b2 */
                      std::string::string(local_18c,local_14c,local_17c);
                    /* try { // try from 0001976e to 00019772 has its CatchHandler @ 00019778 */
                      std::vector<std::string,std::allocator<std::string>>::push_back
                                ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),
                                 local_18c);
                    /* try { // try from 000197a8 to 000197ac has its CatchHandler @ 000197b2 */
                      std::string::~string(local_18c);
                      std::allocator<char>::~allocator((allocator<char> *)local_17c);
                    }
                  }
                }
                else {
                  iVar2 = strncmp(local_10c,"NUM_STATIC_ROUTE=",0x11);
                  if (iVar2 == 0) {
                    sscanf(local_10c,"NUM_STATIC_ROUTE=%d",&local_160);
                    for (local_168 = (char *)0x0; (int)local_168 < local_160;
                        local_168 = local_168 + 1) {
                    /* try { // try from 0001986b to 0001986f has its CatchHandler @ 00019bb4 */
                      pcVar1 = fgets(local_10c,0xff,param_1);
                      if (pcVar1 != (char *)0x0) {
                        sscanf(local_10c,"STATIC_ROUTE[%d]=%s",&local_164,local_14c);
                        std::allocator<char>::allocator();
                    /* try { // try from 000198cc to 000198d0 has its CatchHandler @ 00019926 */
                        std::string::string(local_18c,local_14c,local_17c);
                    /* try { // try from 000198e2 to 000198e6 has its CatchHandler @ 000198ec */
                        std::vector<std::string,std::allocator<std::string>>::push_back
                                  ((vector<std::string,std::allocator<std::string>> *)(this + 0x54),
                                   local_18c);
                    /* try { // try from 0001991c to 00019920 has its CatchHandler @ 00019926 */
                        std::string::~string(local_18c);
                        std::allocator<char>::~allocator((allocator<char> *)local_17c);
                      }
                    }
                  }
                  else {
                    iVar2 = strncmp(local_10c,"NUM_STATIC_ROUTEV6=",0x13);
                    if (iVar2 == 0) {
                      sscanf(local_10c,"NUM_STATIC_ROUTEV6=%d",&local_160);
                      for (local_168 = (char *)0x0; (int)local_168 < local_160;
                          local_168 = local_168 + 1) {
                    /* try { // try from 000199df to 000199e3 has its CatchHandler @ 00019bb4 */
                        pcVar1 = fgets(local_10c,0xff,param_1);
                        if (pcVar1 != (char *)0x0) {
                          sscanf(local_10c,"STATIC_ROUTEV6[%d]=%s",&local_164,local_14c);
                          std::allocator<char>::allocator();
                    /* try { // try from 00019a40 to 00019a44 has its CatchHandler @ 00019a9a */
                          std::string::string(local_18c,local_14c,local_17c);
                    /* try { // try from 00019a56 to 00019a5a has its CatchHandler @ 00019a60 */
                          std::vector<std::string,std::allocator<std::string>>::push_back
                                    ((vector<std::string,std::allocator<std::string>> *)
                                     (this + 0x60),local_18c);
                    /* try { // try from 00019a90 to 00019a94 has its CatchHandler @ 00019a9a */
                          std::string::~string(local_18c);
                          std::allocator<char>::~allocator((allocator<char> *)local_17c);
                        }
                      }
                    }
                    else {
                      iVar2 = strncmp(local_10c,"SPEED=",6);
                      if (iVar2 == 0) {
                        iVar2 = strncmp(local_10c,"SPEED=auto",10);
                        if (iVar2 == 0) {
                          this[0x75] = (IfaceBase)0x1;
                        }
                        else {
                          this[0x75] = (IfaceBase)0x0;
                          sscanf(local_10c,"SPEED=%d-%s",(int *)(this + 0x78),local_14c);
                          iVar2 = strcasecmp(local_14c,"half");
                          if (iVar2 == 0) {
                            *(undefined4 *)(this + 0x7c) = 0;
                          }
                          else {
                            *(undefined4 *)(this + 0x7c) = 1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    sscanf(local_10c,"NUM_IPADDR=%d",&local_160);
    if ((local_160 != 0) && (local_160 != 1)) {
      uVar4 = std::string::c_str();
      syslog(3,"invalid entry NUM_IPADDR in %s",uVar4);
    }
    if (local_160 == 1) {
      pcVar1 = fgets(local_10c,0xff,param_1);
      if (pcVar1 != (char *)0x0) {
        sscanf(local_10c,"IPADDR[%d]=%s",&local_164,local_14c);
        std::string::operator=((string *)(this + 0x18),local_14c);
        goto LAB_00018cc1;
      }
    }
    std::string::operator=((string *)(this + 0x18),"");
  } while( true );
}


// ---- saveSettingsToFile @ 00019bf4

/* IfaceBase::saveSettingsToFile() */

undefined4 __thiscall IfaceBase::saveSettingsToFile(IfaceBase *this)

{
  char *__filename;
  FILE *__stream;
  char *__modes;
  undefined4 local_10;
  
  __modes = "w";
  __filename = (char *)std::string::c_str();
  __stream = fopen(__filename,__modes);
  if (__stream == (FILE *)0x0) {
    perror("fopen");
    local_10 = 0xffffff97;
  }
  else {
    saveSettingsToFile(this,__stream);
    fclose(__stream);
    this[0x80] = (IfaceBase)0x0;
    local_10 = 0;
  }
  return local_10;
}


// ---- saveSettingsToFile @ 00019c86

/* IfaceBase::saveSettingsToFile(std::string) */

undefined4 IfaceBase::saveSettingsToFile(IfaceBase *param_1)

{
  char *__filename;
  FILE *__stream;
  char *__modes;
  undefined4 local_10;
  
  __modes = "w";
  __filename = (char *)std::string::c_str();
  __stream = fopen(__filename,__modes);
  if (__stream == (FILE *)0x0) {
    perror("fopen");
    local_10 = 0xffffff97;
  }
  else {
    saveSettingsToFile(param_1,__stream);
    fclose(__stream);
    param_1[0x80] = (IfaceBase)0x0;
    local_10 = 0;
  }
  return local_10;
}


// ---- saveSettingsToFile @ 00019d14

/* IfaceBase::saveSettingsToFile(_IO_FILE*) */

undefined4 __thiscall IfaceBase::saveSettingsToFile(IfaceBase *this,_IO_FILE *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *param3;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  uint local_c;
  
  param3 = (char *)0x19d20;
  fprintf(param_1,"###############################################################\n");
  pcVar1 = (char *)std::string::c_str();
  fprintf(param_1,"# %s configuration file.\n",pcVar1);
  fprintf(param_1,"###############################################################\n");
  fprintf(param_1,"\n");
  fprintf(param_1,"# DEVICE is the ethernet device, eth0, eth1, etc.\n");
  pcVar1 = (char *)std::string::c_str();
  fprintf(param_1,"DEVICE=%s\n",pcVar1);
  fprintf(param_1,"\n");
  fprintf(param_1,"# ENABLE is either auto or manual.\n");
  if (this[0x6c] == (IfaceBase)0x0) {
    local_10 = "manual";
  }
  else {
    local_10 = "auto";
  }
  fprintf(param_1,"ENABLE=%s\n",local_10);
  fprintf(param_1,"\n");
  fprintf(param_1,"# STATUS is either up or down.\n");
  if (this[0x6d] == (IfaceBase)0x0) {
    local_14 = "down";
  }
  else {
    local_14 = "up";
  }
  fprintf(param_1,"STATUS=%s\n",local_14);
  fprintf(param_1,"\n");
  fprintf(param_1,"# BOND is a string in the form of \"active-eth0_backup-eth2\".\n");
  fprintf(param_1,"# If this is not part of a bond, it should be \"none_none\".\n");
  if (this[0x6e] == (IfaceBase)0x0) {
    fprintf(param_1,"BOND=none_none\n",local_14);
  }
  else {
    param3 = (char *)std::string::c_str();
    local_14 = (char *)std::string::c_str();
    fprintf(param_1,"BOND=active-%s_backup-%s\n",local_14,param3);
  }
  fprintf(param_1,"\n",local_14,param3);
  fprintf(param_1,"# PORT_TYPE is either mgmt or ntp.\n");
  if (*(int *)(this + 0x70) == 0) {
    local_18 = "mgmt";
  }
  else {
    local_18 = "ntp";
  }
  fprintf(param_1,"PORT_TYPE=%s\n",local_18);
  fprintf(param_1,"\n");
  fprintf(param_1,"# FAMILY is ipv4, ipv4-auto-ipv6, or ipv6.\n");
  pcVar1 = (char *)std::string::c_str();
  fprintf(param_1,"FAMILY=%s\n",pcVar1);
  fprintf(param_1,"\n");
  fprintf(param_1,"# METHOD is either static or dhcp.\n");
  if (this[0x74] == (IfaceBase)0x0) {
    local_1c = "dhcp";
  }
  else {
    local_1c = "static";
  }
  fprintf(param_1,"METHOD=%s\n",local_1c);
  fprintf(param_1,"\n");
  fprintf(param_1,"# The ipv4 address/netmask list.\n");
  iVar2 = std::string::length();
  if (iVar2 == 0) {
    fprintf(param_1,"NUM_IPADDR=0\n",local_1c);
  }
  else {
    fprintf(param_1,"NUM_IPADDR=1\n",local_1c);
    local_1c = (char *)std::string::c_str();
    fprintf(param_1,"IPADDR[0]=%s\n",local_1c);
  }
  fprintf(param_1,"\n",local_1c);
  fprintf(param_1,"# If the FAMILY is ipv4-auto-ipv6, there is an auto configured address.\n");
  pcVar1 = (char *)std::string::c_str();
  fprintf(param_1,"IPV6AUTOADDR=%s\n",pcVar1);
  fprintf(param_1,"\n");
  fprintf(param_1,"# The ipv6 address/mask list.\n");
  uVar3 = std::vector<std::string,std::allocator<std::string>>::size();
  fprintf(param_1,"NUM_IPV6ADDR=%d\n",uVar3);
  iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
  if (iVar2 != 0) {
    local_c = 0;
    while( true ) {
      uVar4 = std::vector<std::string,std::allocator<std::string>>::size();
      if (uVar4 <= local_c) break;
      std::vector<std::string,std::allocator<std::string>>::operator[]
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),local_c);
      param3 = (char *)std::string::c_str();
      uVar3 = local_c;
      fprintf(param_1,"IPV6ADDR[%d]=%s\n",local_c,param3);
      local_c = local_c + 1;
    }
  }
  fprintf(param_1,"\n",uVar3,param3);
  fprintf(param_1,"# GATEWAY is the gateway.\n");
  pcVar1 = (char *)std::string::c_str();
  fprintf(param_1,"GATEWAY=%s\n",pcVar1);
  fprintf(param_1,"\n");
  fprintf(param_1,"# The ipv6 gateway(s).\n");
  uVar3 = std::vector<std::string,std::allocator<std::string>>::size();
  fprintf(param_1,"NUM_GATEWAYV6=%d\n",uVar3);
  iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
  if (iVar2 != 0) {
    local_c = 0;
    while( true ) {
      uVar4 = std::vector<std::string,std::allocator<std::string>>::size();
      if (uVar4 <= local_c) break;
      std::vector<std::string,std::allocator<std::string>>::operator[]
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x30),local_c);
      param3 = (char *)std::string::c_str();
      uVar3 = local_c;
      fprintf(param_1,"GATEWAYV6[%d]=%s\n",local_c,param3);
      local_c = local_c + 1;
    }
  }
  fprintf(param_1,"\n",uVar3,param3);
  fprintf(param_1,"# Specify any IP access control list.\n");
  uVar3 = std::vector<std::string,std::allocator<std::string>>::size();
  fprintf(param_1,"NUM_IPADDR_SEC=%d\n",uVar3);
  iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
  if (iVar2 != 0) {
    local_c = 0;
    while( true ) {
      uVar4 = std::vector<std::string,std::allocator<std::string>>::size();
      if (uVar4 <= local_c) break;
      std::vector<std::string,std::allocator<std::string>>::operator[]
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x3c),local_c);
      param3 = (char *)std::string::c_str();
      uVar3 = local_c;
      fprintf(param_1,"IPADDR_SEC[%d]=%s\n",local_c,param3);
      local_c = local_c + 1;
    }
  }
  fprintf(param_1,"\n",uVar3,param3);
  fprintf(param_1,"# Specifying the ipv6 IP access control list.\n");
  uVar3 = std::vector<std::string,std::allocator<std::string>>::size();
  fprintf(param_1,"NUM_IPV6ADDR_SEC=%d\n",uVar3);
  iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
  if (iVar2 != 0) {
    local_c = 0;
    while( true ) {
      uVar4 = std::vector<std::string,std::allocator<std::string>>::size();
      if (uVar4 <= local_c) break;
      std::vector<std::string,std::allocator<std::string>>::operator[]
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),local_c);
      param3 = (char *)std::string::c_str();
      uVar3 = local_c;
      fprintf(param_1,"IPV6ADDR_SEC[%d]=%s\n",local_c,param3);
      local_c = local_c + 1;
    }
  }
  fprintf(param_1,"\n",uVar3,param3);
  fprintf(param_1,"# Specify any static routes. Each entry should be network,gateway.\n");
  fprintf(param_1,"# For example, STATIC_ROUTE[0]=aaa.bbb.ccc.ddd_eee.fff.ggg.hhh.\n");
  uVar3 = std::vector<std::string,std::allocator<std::string>>::size();
  fprintf(param_1,"NUM_STATIC_ROUTE=%d\n",uVar3);
  iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
  if (iVar2 != 0) {
    local_c = 0;
    while( true ) {
      uVar4 = std::vector<std::string,std::allocator<std::string>>::size();
      if (uVar4 <= local_c) break;
      std::vector<std::string,std::allocator<std::string>>::operator[]
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x54),local_c);
      param3 = (char *)std::string::c_str();
      uVar3 = local_c;
      fprintf(param_1,"STATIC_ROUTE[%d]=%s\n",local_c,param3);
      local_c = local_c + 1;
    }
  }
  fprintf(param_1,"\n",uVar3,param3);
  fprintf(param_1,"# Specify the ipv6 static route. Each entry should be network,gateway.\n");
  fprintf(param_1,"# For example, STATIC_ROUTEV6[0]=<v6-network>_<v6-gateway>.\n");
  uVar3 = std::vector<std::string,std::allocator<std::string>>::size();
  fprintf(param_1,"NUM_STATIC_ROUTEV6=%d\n",uVar3);
  iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
  if (iVar2 != 0) {
    local_c = 0;
    while( true ) {
      uVar4 = std::vector<std::string,std::allocator<std::string>>::size();
      if (uVar4 <= local_c) break;
      std::vector<std::string,std::allocator<std::string>>::operator[]
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x60),local_c);
      param3 = (char *)std::string::c_str();
      uVar3 = local_c;
      fprintf(param_1,"STATIC_ROUTEV6[%d]=%s\n",local_c,param3);
      local_c = local_c + 1;
    }
  }
  fprintf(param_1,"\n",uVar3,param3);
  fprintf(param_1,"# SPEED is either auto or speed-mode, where speed is 1000 (if GbE),\n");
  fprintf(param_1,"# 100 or 10 and mode is full or half.\n");
  if (this[0x75] == (IfaceBase)0x0) {
    if (*(int *)(this + 0x7c) == 0) {
      uVar3 = *(uint *)(this + 0x78);
      fprintf(param_1,"SPEED=%d-half\n",uVar3);
    }
    else {
      uVar3 = *(uint *)(this + 0x78);
      fprintf(param_1,"SPEED=%d-full\n",uVar3);
    }
  }
  else {
    fprintf(param_1,"SPEED=auto\n");
  }
  fprintf(param_1,"\n",uVar3);
  return 0;
}


// ---- getUpdateIfacesFile @ 0001a6ea

/* IfaceBase::getUpdateIfacesFile() */

IfaceBase __thiscall IfaceBase::getUpdateIfacesFile(IfaceBase *this)

{
  return this[0x81];
}


// ---- clearUpdateIfacesFile @ 0001a6fe

/* IfaceBase::clearUpdateIfacesFile() */

undefined4 __thiscall IfaceBase::clearUpdateIfacesFile(IfaceBase *this)

{
  this[0x81] = (IfaceBase)0x0;
  return 0;
}


// ---- setConfiguring @ 0001a712

/* IfaceBase::setConfiguring() */

undefined4 __thiscall IfaceBase::setConfiguring(IfaceBase *this)

{
  this[0x82] = (IfaceBase)0x1;
  return 0;
}


// ---- getConfiguring @ 0001a726

/* IfaceBase::getConfiguring() */

IfaceBase __thiscall IfaceBase::getConfiguring(IfaceBase *this)

{
  return this[0x82];
}


// ---- configureSelf @ 0001a73a

/* IfaceBase::configureSelf() */

undefined4 __thiscall IfaceBase::configureSelf(IfaceBase *this)

{
  char cVar1;
  __pid_t _Var2;
  int iVar3;
  undefined4 uVar4;
  char *__name;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_18;
  int local_14;
  uint local_10;
  __pid_t local_c;
  
  if (this[0x82] == (IfaceBase)0x0) {
    local_18 = 0;
  }
  else {
    cVar1 = getLinkUp();
    if (cVar1 != '\0') {
      local_c = fork();
      if (local_c == -1) {
        perror("fork");
        syslog(3,"IfaceBase::configureSelf: fork failed\n");
        return 0xffffffff;
      }
      if (local_c == 0) {
        uVar6 = *(undefined4 *)PTR_environ_0002b42c;
        uVar5 = 0;
        uVar4 = std::string::c_str();
        execle("/sbin/ifdown","/sbin/ifdown",uVar4,uVar5,uVar6);
                    /* WARNING: Subroutine does not return */
        exit(0x7f);
      }
      _Var2 = waitpid(local_c,(int *)&local_10,0);
      if (_Var2 == -1) {
        perror("waitpid");
        syslog(3,"IfaceBase::configureSelf: waitpid failed\n");
      }
      if (((local_10 & 0x7f) != 0) || ((int)(local_10 & 0xff00) >> 8 != 0)) {
        syslog(3,"IfaceBase::configureSelf: abnormal child process exit.\n");
      }
    }
    cVar1 = getLinkUp();
    if (cVar1 != '\0') {
      for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
        setImpLinkUp(this,false);
        cVar1 = getLinkUp();
        if (cVar1 == '\0') break;
      }
    }
    iVar3 = setImpAutoNegSpeedDuplex(this);
    if (iVar3 == 0) {
      removeCurrentIPrules();
      removeCurrentIPtables();
      removeEntryFromIfstate();
      if (this[0x6d] == (IfaceBase)0x0) {
        __name = (char *)std::string::c_str();
        unlink(__name);
      }
      else {
        sleep(1);
        local_c = fork();
        if (local_c == -1) {
          perror("fork");
          syslog(3,"IfaceBase::configureSelf: fork(2) failed\n");
          return 0xffffffff;
        }
        if (local_c == 0) {
          uVar6 = *(undefined4 *)PTR_environ_0002b42c;
          uVar5 = 0;
          uVar4 = std::string::c_str();
          execle("/sbin/ifup","/sbin/ifup",uVar4,uVar5,uVar6);
                    /* WARNING: Subroutine does not return */
          exit(0x7f);
        }
        _Var2 = waitpid(local_c,(int *)&local_10,0);
        if (_Var2 == -1) {
          perror("waitpid");
          syslog(3,"IfaceBase::configureSelf: waitpid(2) failed\n");
        }
        if (((local_10 & 0x7f) != 0) || ((int)(local_10 & 0xff00) >> 8 != 0)) {
          syslog(3,"IfaceBase::configureSelf: abnormal child process exit(2).\n");
        }
        cVar1 = getLinkUp();
        if (cVar1 == '\0') {
          removeEntryFromIfstate();
        }
      }
      this[0x82] = (IfaceBase)0x0;
      local_18 = 0;
    }
    else {
      syslog(3,"IfaceBase::configureSelf: failed to set auto, speed or duplex.\n");
      local_18 = 0xffffffff;
    }
  }
  return local_18;
}


// ---- setImpLinkUp @ 0001aa9a

/* IfaceBase::setImpLinkUp(bool) */

undefined4 __thiscall IfaceBase::setImpLinkUp(IfaceBase *this,bool param_1)

{
  int __fd;
  char *__src;
  int iVar1;
  undefined4 local_48;
  char local_3c [16];
  undefined2 local_2c;
  undefined1 local_d;
  
  local_d = param_1;
  __fd = socket(2,2,0);
  if (__fd == -1) {
    perror("socket");
    syslog(3,"IfaceBase::setImpLinkUp: cannot open the socket");
    local_48 = 0xfffffff6;
  }
  else {
    __src = (char *)std::string::c_str();
    strcpy(local_3c,__src);
    local_2c = 2;
    iVar1 = ioctl(__fd,0x8913,local_3c);
    if (iVar1 < 0) {
      perror("ioctl (SIOCGIFFLAGS)");
      syslog(3,"IfaceBase::setImpLinkUp: ioctl failed on SIOCGIFFLAGS");
      local_48 = 0xfffffff5;
    }
    else {
      iVar1 = ioctl(__fd,0x8914,local_3c);
      if (iVar1 < 0) {
        perror("ioctl (SIOCSIFFLAGS)");
        syslog(3,"IfaceBase::setImpLinkUp: ioctl failed on SIOCSIFFLAGS");
        close(__fd);
        local_48 = 0xfffffff5;
      }
      else {
        close(__fd);
        local_48 = 0;
      }
    }
  }
  return local_48;
}


// ---- setImpAutoNegSpeedDuplex @ 0001ac04

/* IfaceBase::setImpAutoNegSpeedDuplex() */

undefined4 __thiscall IfaceBase::setImpAutoNegSpeedDuplex(IfaceBase *this)

{
  int __fd;
  char *__src;
  int iVar1;
  undefined4 local_68;
  undefined4 local_5c [3];
  undefined2 local_50;
  undefined1 local_4e;
  bool local_4a;
  char local_2c [16];
  undefined4 *local_1c;
  
  __fd = socket(2,2,0);
  if (__fd < 0) {
    perror("socket");
    syslog(3,"IfaceBase::setImpAutoNegSpeedDuplex: cannot open the socket");
    local_68 = 0xfffffff6;
  }
  else {
    memset(local_2c,0,0x20);
    __src = (char *)std::string::c_str();
    strcpy(local_2c,__src);
    local_5c[0] = 1;
    local_1c = local_5c;
    iVar1 = ioctl(__fd,0x8946,local_2c);
    if (iVar1 < 0) {
      perror("ioctl (SIOCETHTOOL)");
      syslog(3,"IfaceBase::setImpAutoNegSpeedDuplex: ioctl failed on SIOCETHTOOL");
      close(__fd);
      local_68 = 0xfffffff5;
    }
    else {
      if (this[0x75] == (IfaceBase)0x0) {
        local_50 = (undefined2)*(undefined4 *)(this + 0x78);
        local_4e = (undefined1)*(undefined4 *)(this + 0x7c);
      }
      local_4a = this[0x75] != (IfaceBase)0x0;
      local_5c[0] = 2;
      local_1c = local_5c;
      iVar1 = ioctl(__fd,0x8946,local_2c);
      close(__fd);
      if (iVar1 < 0) {
        perror("Cannot set new speed settings");
        syslog(3,"IfaceBase::setImpAutoNegSpeedDuplex: ioctl failed on SIOCETHTOOL");
        local_68 = 0xfffffff5;
      }
      else {
        local_68 = 0;
      }
    }
  }
  return local_68;
}


// ---- removeEntryFromIfstate @ 0001ada4

/* IfaceBase::removeEntryFromIfstate() */

undefined4 IfaceBase::removeEntryFromIfstate(void)

{
  char *pcVar1;
  int iVar2;
  size_t __n;
  undefined4 local_1128;
  int local_1124;
  int local_1120;
  char local_111c [4096];
  char local_11c [268];
  FILE *local_10;
  
  local_10 = (FILE *)0x0;
  local_10 = fopen("/etc/network/ifstate","r");
  if (local_10 == (FILE *)0x0) {
    perror("fopen");
    local_1128 = 0xfffffff7;
  }
  else {
    local_1120 = 0;
    while( true ) {
      pcVar1 = fgets(local_11c,0xff,local_10);
      if ((pcVar1 == (char *)0x0) || (0xf < local_1120)) break;
      iVar2 = local_1120 * 0x100;
      local_1120 = local_1120 + 1;
      strcpy(local_111c + iVar2,local_11c);
    }
    fclose(local_10);
    local_10 = fopen("/etc/network/ifstate","w");
    if (local_10 == (FILE *)0x0) {
      perror("fopen");
      local_1128 = 0xfffffff7;
    }
    else {
      for (local_1124 = 0; local_1124 < local_1120; local_1124 = local_1124 + 1) {
        pcVar1 = (char *)std::string::c_str();
        __n = strlen(pcVar1);
        pcVar1 = (char *)std::string::c_str();
        iVar2 = strncmp(local_111c + local_1124 * 0x100,pcVar1,__n);
        if (iVar2 != 0) {
          fprintf(local_10,"%s",local_111c + local_1124 * 0x100);
        }
      }
      fclose(local_10);
      local_1128 = 0;
    }
  }
  return local_1128;
}


// ---- removeCurrentIPrules @ 0001af84

/* IfaceBase::removeCurrentIPrules() */

undefined4 IfaceBase::removeCurrentIPrules(void)

{
  int iVar1;
  __pid_t _Var2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_174;
  uint local_170;
  allocator local_16c [16];
  allocator local_15c [16];
  vector<std::string,std::allocator<std::string>> local_14c [20];
  char *local_138;
  char *local_134;
  ssize_t local_130;
  char local_12c [256];
  char *local_2c;
  undefined *local_28;
  undefined *local_24;
  undefined4 local_20;
  uint local_1c;
  __pid_t local_18;
  int local_14;
  int local_10;
  
  iVar1 = pipe(&local_14);
  if (iVar1 == 0) {
    local_18 = fork();
    if (local_18 == -1) {
      perror("fork");
      syslog(3,"IfaceBase::removeCurrentIPrules: fork failed\n");
      local_174 = 0xffffffff;
    }
    else {
      if (local_18 == 0) {
        close(1);
        dup(local_10);
        close(local_14);
        close(local_10);
        local_2c = "/sbin/ip";
        local_28 = &DAT_0002603b;
        local_24 = &DAT_00026040;
        local_20 = 0;
        execve("/sbin/ip",&local_2c,*(char ***)PTR_environ_0002b42c);
                    /* WARNING: Subroutine does not return */
        exit(0x7f);
      }
      close(local_10);
      std::string::string((string *)&local_2c);
                    /* try { // try from 0001b0e0 to 0001b196 has its CatchHandler @ 0001b605 */
      while (local_130 = read(local_14,local_12c,0xff), 0 < local_130) {
        local_12c[local_130] = '\0';
        std::string::operator+=((string *)&local_2c,local_12c);
      }
      close(local_14);
      _Var2 = waitpid(local_18,(int *)&local_1c,0);
      if (_Var2 == -1) {
        perror("waitpid");
        syslog(3,"IfaceBase::removeCurrentIPrules: waitpid failed\n");
      }
      if (((local_1c & 0x7f) != 0) || ((int)(local_1c & 0xff00) >> 8 != 0)) {
        syslog(3,"IfaceBase::removeCurrentIPrules: abnormal child process exit.\n");
      }
      std::allocator<std::string>::allocator();
                    /* try { // try from 0001b1bd to 0001b1c1 has its CatchHandler @ 0001b1c7 */
      std::vector<std::string,std::allocator<std::string>>::vector(local_14c,local_15c);
      std::allocator<std::string>::~allocator((allocator<std::string> *)local_15c);
                    /* try { // try from 0001b209 to 0001b25f has its CatchHandler @ 0001b5df */
      local_134 = (char *)std::string::c_str();
      while (*local_134 != '\0') {
        local_138 = strchr(local_134,10);
        if (local_138 != (char *)0x0) {
          *local_138 = '\0';
          pcVar3 = (char *)std::string::c_str();
          pcVar3 = strstr(local_134,pcVar3);
          if (pcVar3 != (char *)0x0) {
            std::allocator<char>::allocator();
                    /* try { // try from 0001b2a9 to 0001b2ad has its CatchHandler @ 0001b303 */
            std::string::string((string *)local_15c,local_134,local_16c);
                    /* try { // try from 0001b2bf to 0001b2c3 has its CatchHandler @ 0001b2c9 */
            std::vector<std::string,std::allocator<std::string>>::push_back
                      (local_14c,(string *)local_15c);
                    /* try { // try from 0001b2f9 to 0001b2fd has its CatchHandler @ 0001b303 */
            std::string::~string((string *)local_15c);
            std::allocator<char>::~allocator((allocator<char> *)local_16c);
          }
          local_134 = local_138 + 1;
        }
      }
                    /* try { // try from 0001b35a to 0001b3c2 has its CatchHandler @ 0001b5df */
      iVar1 = std::vector<std::string,std::allocator<std::string>>::size();
      if (iVar1 != 0) {
        for (local_170 = 0; uVar4 = std::vector<std::string,std::allocator<std::string>>::size(),
            local_170 < uVar4; local_170 = local_170 + 1) {
          local_18 = fork();
          if (local_18 == -1) {
            perror("fork (2)");
            syslog(3,"IfaceBase::removeCurrentIPrules: fork failed\n");
                    /* try { // try from 0001b3d0 to 0001b3d4 has its CatchHandler @ 0001b605 */
            std::vector<std::string,std::allocator<std::string>>::~vector(local_14c);
            std::string::~string((string *)&local_2c);
            return 0xffffffff;
          }
                    /* try { // try from 0001b40c to 0001b5a1 has its CatchHandler @ 0001b5df */
          std::vector<std::string,std::allocator<std::string>>::operator[](local_14c,local_170);
          pcVar3 = (char *)std::string::c_str();
          strcpy(local_12c,pcVar3);
          if (local_18 == 0) {
            pcVar3 = strstr(local_12c,"all");
            if (pcVar3 == (char *)0x0) {
              local_134 = strstr(local_12c,"from");
              local_138 = strstr(local_12c,"lookup");
              local_138[-1] = '\0';
              local_134 = local_134 + 5;
              execle("/sbin/ip","/sbin/ip",&DAT_0002603b,&DAT_000260ce,&DAT_000260d2,local_134,0,
                     *(undefined4 *)PTR_environ_0002b42c);
            }
            else {
              uVar7 = *(undefined4 *)PTR_environ_0002b42c;
              uVar6 = 0;
              uVar5 = std::string::c_str();
              execle("/sbin/ip","/sbin/ip",&DAT_0002603b,&DAT_000260ce,"table",uVar5,uVar6,uVar7);
            }
                    /* WARNING: Subroutine does not return */
            exit(0x7f);
          }
          _Var2 = waitpid(local_18,(int *)&local_1c,0);
          if (_Var2 == -1) {
            perror("waitpid");
            syslog(3,"IfaceBase::removeCurrentIPrules: waitpid failed\n");
          }
          if (((local_1c & 0x7f) != 0) || ((int)(local_1c & 0xff00) >> 8 != 0)) {
            syslog(3,"IfaceBase::removeCurrentIPrules: abnormal child process exit.\n");
          }
        }
      }
                    /* try { // try from 0001b5bc to 0001b5c0 has its CatchHandler @ 0001b605 */
      std::vector<std::string,std::allocator<std::string>>::~vector(local_14c);
      std::string::~string((string *)&local_2c);
      local_174 = 0;
    }
  }
  else {
    perror("pipe");
    syslog(3,"IfaceBase::removeCurrentIPrules: pipe failed\n");
    local_174 = 0xfffffff4;
  }
  return local_174;
}


// ---- removeCurrentIPtables @ 0001b642

/* IfaceBase::removeCurrentIPtables() */

undefined4 IfaceBase::removeCurrentIPtables(void)

{
  int iVar1;
  __pid_t _Var2;
  char *pcVar3;
  uint uVar4;
  string *this;
  size_t __n;
  void *__buf;
  undefined4 local_184;
  uint local_180;
  allocator local_17c [16];
  allocator local_16c [16];
  vector<std::string,std::allocator<std::string>> local_15c [24];
  char *local_144;
  char *local_140;
  string local_13c [28];
  ssize_t local_120;
  char local_11c [256];
  uint local_1c;
  __pid_t local_18;
  int local_14;
  int local_10;
  
  iVar1 = pipe(&local_14);
  if (iVar1 == 0) {
    local_18 = fork();
    if (local_18 == -1) {
      perror("fork");
      syslog(3,"IfaceBase::removeCurrentIPtables: fork failed\n");
      local_184 = 0xffffffff;
    }
    else {
      if (local_18 == 0) {
        close(1);
        dup(local_10);
        close(local_14);
        close(local_10);
        execle("/sbin/iptables-save","/sbin/iptables-save",0,*(undefined4 *)PTR_environ_0002b42c);
                    /* WARNING: Subroutine does not return */
        exit(0x7f);
      }
      close(local_10);
      std::string::string(local_13c);
                    /* try { // try from 0001b77d to 0001b836 has its CatchHandler @ 0001bcd1 */
      while (local_120 = read(local_14,local_11c,0xff), 0 < local_120) {
        local_11c[local_120] = '\0';
        std::string::operator+=(local_13c,local_11c);
      }
      close(local_14);
      _Var2 = waitpid(local_18,(int *)&local_1c,0);
      if (_Var2 == -1) {
        perror("waitpid");
        syslog(3,"IfaceBase::removeCurrentIPtables: waitpid failed\n");
      }
      if (((local_1c & 0x7f) != 0) || ((int)(local_1c & 0xff00) >> 8 != 0)) {
        syslog(3,"IfaceBase::removeCurrentIPtables: abnormal child process exit.\n");
      }
      std::allocator<std::string>::allocator();
                    /* try { // try from 0001b85d to 0001b861 has its CatchHandler @ 0001b867 */
      std::vector<std::string,std::allocator<std::string>>::vector(local_15c,local_16c);
      std::allocator<std::string>::~allocator((allocator<std::string> *)local_16c);
                    /* try { // try from 0001b8ac to 0001b902 has its CatchHandler @ 0001bcab */
      local_140 = (char *)std::string::c_str();
      while (*local_140 != '\0') {
        local_144 = strchr(local_140,10);
        if (local_144 != (char *)0x0) {
          *local_144 = '\0';
          pcVar3 = (char *)std::string::c_str();
          pcVar3 = strstr(local_140,pcVar3);
          if (pcVar3 == (char *)0x0) {
            std::allocator<char>::allocator();
                    /* try { // try from 0001b94c to 0001b950 has its CatchHandler @ 0001b9a6 */
            std::string::string((string *)local_16c,local_140,local_17c);
                    /* try { // try from 0001b962 to 0001b966 has its CatchHandler @ 0001b96c */
            std::vector<std::string,std::allocator<std::string>>::push_back
                      (local_15c,(string *)local_16c);
                    /* try { // try from 0001b99c to 0001b9a0 has its CatchHandler @ 0001b9a6 */
            std::string::~string((string *)local_16c);
            std::allocator<char>::~allocator((allocator<char> *)local_17c);
          }
          local_140 = local_144 + 1;
        }
      }
      iVar1 = pipe(&local_14);
      if (iVar1 == 0) {
        local_18 = fork();
        if (local_18 == -1) {
                    /* try { // try from 0001ba77 to 0001ba8f has its CatchHandler @ 0001bcab */
          perror("fork(2)");
          syslog(3,"IfaceBase::removeCurrentIPtables: fork failed\n");
                    /* try { // try from 0001ba9d to 0001baa1 has its CatchHandler @ 0001bcd1 */
          std::vector<std::string,std::allocator<std::string>>::~vector(local_15c);
          std::string::~string(local_13c);
          local_184 = 0xffffffff;
        }
        else {
          if (local_18 == 0) {
                    /* try { // try from 0001bad1 to 0001bc77 has its CatchHandler @ 0001bcab */
            close(0);
            dup(local_14);
            close(local_14);
            close(local_10);
            execle("/sbin/iptables-restore","/sbin/iptables-restore",0,
                   *(undefined4 *)PTR_environ_0002b42c);
                    /* WARNING: Subroutine does not return */
            exit(0x7f);
          }
          close(local_14);
          for (local_180 = 0; uVar4 = std::vector<std::string,std::allocator<std::string>>::size(),
              local_180 < uVar4; local_180 = local_180 + 1) {
            pcVar3 = "\n";
            this = (string *)
                   std::vector<std::string,std::allocator<std::string>>::operator[]
                             (local_15c,local_180);
            std::string::operator+=(this,pcVar3);
            std::vector<std::string,std::allocator<std::string>>::operator[](local_15c,local_180);
            pcVar3 = (char *)std::string::c_str();
            __n = strlen(pcVar3);
            std::vector<std::string,std::allocator<std::string>>::operator[](local_15c,local_180);
            __buf = (void *)std::string::c_str();
            write(local_10,__buf,__n);
          }
          close(local_10);
          _Var2 = waitpid(local_18,(int *)&local_1c,0);
          if (_Var2 == -1) {
            perror("waitpid");
            syslog(3,"IfaceBase::removeCurrentIPtables: waitpid failed\n");
          }
          if (((local_1c & 0x7f) != 0) || ((int)(local_1c & 0xff00) >> 8 != 0)) {
            syslog(3,"IfaceBase::removeCurrentIPtables: abnormal child process exit.\n");
          }
                    /* try { // try from 0001bc85 to 0001bc89 has its CatchHandler @ 0001bcd1 */
          std::vector<std::string,std::allocator<std::string>>::~vector(local_15c);
          std::string::~string(local_13c);
          local_184 = 0;
        }
      }
      else {
                    /* try { // try from 0001ba10 to 0001ba28 has its CatchHandler @ 0001bcab */
        perror("pipe(2)");
        syslog(3,"IfaceBase::removeCurrentIPtables: pipe failed\n");
                    /* try { // try from 0001ba36 to 0001ba3a has its CatchHandler @ 0001bcd1 */
        std::vector<std::string,std::allocator<std::string>>::~vector(local_15c);
        std::string::~string(local_13c);
        local_184 = 0xfffffff4;
      }
    }
  }
  else {
    perror("pipe");
    syslog(3,"IfaceBase::removeCurrentIPtables: pipe failed\n");
    local_184 = 0xfffffff4;
  }
  return local_184;
}


// ---- readEntryValueFromLine @ 0001bd10

/* IfaceBase::readEntryValueFromLine(char*, char*, char*, char) */

void __thiscall
IfaceBase::readEntryValueFromLine
          (IfaceBase *this,char *param_1,char *param_2,char *param_3,char param_4)

{
  int iVar1;
  char *local_a0;
  char local_9c [143];
  uchar local_d;
  
  local_d = param_4;
  local_a0 = param_1;
  while( true ) {
    iVar1 = isspace((int)*local_a0);
    if (iVar1 == 0) break;
    local_a0 = local_a0 + 1;
  }
  sprintf(local_9c,"%s%c%%s\n",param_2,local_d);
  sscanf(local_a0,local_9c,param_3);
  return;
}


// ---- getIPv4StaticAddrMaskNetwork @ 0001bd96

/* IfaceBase::getIPv4StaticAddrMaskNetwork(char*, char*, char*) */

undefined4 __thiscall
IfaceBase::getIPv4StaticAddrMaskNetwork(IfaceBase *this,char *param_1,char *param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  in_addr_t iVar3;
  in_addr_t iVar4;
  char *__src;
  undefined4 local_1c;
  
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) || (param_3 == (char *)0x0)) {
    local_1c = 0xfffffffe;
  }
  else {
    *param_3 = '\0';
    *param_2 = '\0';
    *param_1 = '\0';
    uVar1 = std::string::find((char)this + '\x18',0x2f);
    std::string::copy((char *)(this + 0x18),(uint)param_1,uVar1);
    param_1[uVar1] = '\0';
    iVar2 = std::string::length();
    std::string::copy((char *)(this + 0x18),(uint)param_2,(iVar2 - uVar1) - 1);
    iVar2 = std::string::length();
    param_2[(iVar2 - uVar1) + -1] = '\0';
    iVar3 = inet_addr(param_1);
    iVar4 = inet_addr(param_2);
    __src = inet_ntoa((in_addr)(iVar4 & iVar3));
    strcpy(param_3,__src);
    local_1c = 0;
  }
  return local_1c;
}


// ---- allocator @ 0001beb4

/* std::allocator<std::string >::allocator() */

void std::allocator<std::string>::allocator(void)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator();
  return;
}


// ---- ~allocator @ 0001beda

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- vector @ 0001bf00

/* std::vector<std::string, std::allocator<std::string > >::vector(std::allocator<std::string >
   const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::vector
          (vector<std::string,std::allocator<std::string>> *this,allocator *param_1)

{
  _Vector_base<std::string,std::allocator<std::string>>::_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)this,param_1);
  return;
}


// ---- ~vector @ 0001bf2a

/* std::vector<std::string, std::allocator<std::string > >::~vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::~vector
          (vector<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 0001bf4c to 0001bf50 has its CatchHandler @ 0001bf56 */
  _Destroy<std::string*>(*(string **)this,*(string **)(this + 4));
  _Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)this);
  return;
}


// ---- operator!= @ 0001bf8e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, char const*) */

bool std::operator!=(string *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = std::string::compare((char *)param_1);
  return iVar1 != 0;
}


// ---- operator!= @ 0001bfce

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) */

bool std::operator!=(string *param_1,string *param_2)

{
  int iVar1;
  
  iVar1 = std::string::compare(param_2);
  return iVar1 != 0;
}


// ---- push_back @ 0001c00e

/* std::vector<std::string, std::allocator<std::string > >::push_back(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::push_back
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = 0x1c01a;
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    end();
    _M_insert_aux(this,local_c,param_1,uVar1);
  }
  else {
    _Construct<std::string,std::string>(*(string **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}


// ---- vector @ 0001c074

/* std::vector<std::string, std::allocator<std::string > >::vector(std::vector<std::string,
   std::allocator<std::string > > const&) */

void std::vector<std::string,std::allocator<std::string>>::vector(vector *param_1)

{
  uint uVar1;
  string *psVar2;
  _Vector_base<std::string,std::allocator<std::string>> *p_Var3;
  undefined4 uVar4;
  undefined4 local_24;
  undefined4 local_20;
  _Vector_base<std::string,std::allocator<std::string>> local_1c [16];
  
  _Vector_base<std::string,std::allocator<std::string>>::get_allocator(local_1c);
  p_Var3 = local_1c;
                    /* try { // try from 0001c0a7 to 0001c0b7 has its CatchHandler @ 0001c0bd */
  uVar1 = size();
  _Vector_base<std::string,std::allocator<std::string>>::_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)param_1,uVar1,
             (allocator *)p_Var3);
  allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  uVar4 = *(undefined4 *)param_1;
                    /* try { // try from 0001c104 to 0001c128 has its CatchHandler @ 0001c134 */
  end();
  begin();
  psVar2 = uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                     (local_24,local_20,uVar4);
  *(string **)(param_1 + 4) = psVar2;
  return;
}


// ---- clear @ 0001c15e

/* std::vector<std::string, std::allocator<std::string > >::clear() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::clear
          (vector<std::string,std::allocator<std::string>> *this)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  
  end();
  begin();
  erase(local_10,this,local_18,local_14);
  return;
}


// ---- operator= @ 0001c1b2

/* std::vector<std::string, std::allocator<std::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::string, std::allocator<std::string > > const&) */

vector<std::string,std::allocator<std::string>> * __thiscall
std::vector<std::string,std::allocator<std::string>>::operator=
          (vector<std::string,std::allocator<std::string>> *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  string *local_14;
  uint local_10;
  
  if ((vector<std::string,std::allocator<std::string>> *)param_1 != this) {
    local_10 = size();
    uVar1 = capacity(this);
    if (uVar1 < local_10) {
      end();
      begin();
      local_14 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>>
                           (this,local_10,local_1c,local_18);
      _Destroy<std::string*>(*(string **)this,*(string **)(this + 4));
      _Vector_base<std::string,std::allocator<std::string>>::_M_deallocate
                ((string *)this,*(uint *)this);
      *(string **)this = local_14;
      *(uint *)(this + 8) = local_10 * 4 + *(int *)this;
    }
    else {
      uVar1 = size();
      if (uVar1 < local_10) {
        uVar2 = *(undefined4 *)this;
        local_34 = size();
        begin();
        __gnu_cxx::
        __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
        operator+((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_30,&local_38);
        begin();
        copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                  (local_3c,local_30,uVar2);
        uVar2 = *(undefined4 *)(this + 4);
        end();
        local_48 = size();
        begin();
        __gnu_cxx::
        __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
        operator+((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_44,&local_4c);
        uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                  (local_44,local_40,uVar2);
      }
      else {
        begin();
        end();
        begin();
        copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
                  (&local_14,local_28,local_24,local_20);
        end();
        _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
                  (local_14,local_2c);
      }
    }
    *(uint *)(this + 4) = local_10 * 4 + *(int *)this;
  }
  return this;
}


// ---- operator== @ 0001c3e6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, char const*) */

bool std::operator==(string *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = std::string::compare((char *)param_1);
  return iVar1 == 0;
}


// ---- size @ 0001c426

/* std::vector<std::string, std::allocator<std::string > >::size() const */

void std::vector<std::string,std::allocator<std::string>>::size(void)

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


// ---- operator[] @ 0001c472

/* std::vector<std::string, std::allocator<std::string > >::operator[](unsigned int) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::operator[]
          (vector<std::string,std::allocator<std::string>> *this,uint param_1)

{
  int local_18;
  uint local_14;
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> local_10 [4];
  
  local_14 = param_1;
  begin();
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  operator+(local_10,&local_18);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  operator*(local_10);
  return;
}


// ---- new_allocator @ 0001c4c8

/* __gnu_cxx::new_allocator<std::string >::new_allocator() */

void __gnu_cxx::new_allocator<std::string>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 0001c4ce

/* __gnu_cxx::new_allocator<std::string >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::string>::~new_allocator(new_allocator<std::string> *this)

{
  return;
}


// ---- _Vector_base @ 0001c4d4

/* std::_Vector_base<std::string, std::allocator<std::string >
   >::_Vector_base(std::allocator<std::string > const&) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return;
}


// ---- ~_Vector_base @ 0001c4fe

/* std::_Vector_base<std::string, std::allocator<std::string > >::~_Vector_base() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 0001c52e to 0001c532 has its CatchHandler @ 0001c538 */
  _M_deallocate((string *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- ~_Vector_impl @ 0001c570

/* std::_Vector_base<std::string, std::allocator<std::string > >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_impl::~_Vector_impl
          (_Vector_impl *this)

{
  allocator<std::string>::~allocator((allocator<std::string> *)this);
  return;
}


// ---- ~allocator @ 0001c596

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- _Destroy<std::string*> @ 0001c5bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string*>(std::string*, std::string*) */

void std::_Destroy<std::string*>(string *param_1,string *param_2)

{
  __destroy_aux<std::string*>(param_1,param_2,0,0x1c5c8);
  return;
}


// ---- _Construct<std::string,std::string> @ 0001c5ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::string, std::string >(std::string*, std::string const&) */

void std::_Construct<std::string,std::string>(string *param_1,string *param_2)

{
  string *this;
  
  this = operator_new(4,param_1);
  if (this != (string *)0x0) {
                    /* try { // try from 0001c622 to 0001c626 has its CatchHandler @ 0001c62c */
    std::string::string(this,param_2);
  }
  return;
}


// ---- operator.delete @ 0001c658

/* operator delete(void*, void*) */

void operator_delete(void *param_1,void *param_2)

{
  return;
}


// ---- operator.new @ 0001c65e

/* operator new(unsigned int, void*) */

void * operator_new(uint param_1,void *param_2)

{
  return param_2;
}


// ---- _M_insert_aux @ 0001c666

/* std::vector<std::string, std::allocator<std::string >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
          (vector<std::string,std::allocator<std::string>> *this,undefined4 param_2,string *param_3)

{
  string *this_00;
  undefined4 *puVar1;
  int *piVar2;
  string *psVar3;
  undefined4 uVar4;
  uint local_64;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  string *local_3c;
  undefined4 local_38;
  uint local_34;
  string *local_30;
  undefined4 local_2c;
  string *local_28;
  undefined4 local_24;
  int local_20;
  string local_1c [16];
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    local_20 = size();
    if (local_20 == 0) {
      local_64 = 1;
    }
    else {
      local_64 = local_20 * 2;
    }
    local_34 = local_64;
    local_3c = (string *)
               _Vector_base<std::string,std::allocator<std::string>>::_M_allocate
                         ((_Vector_base<std::string,std::allocator<std::string>> *)this,local_64);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_38,&local_3c);
    local_40 = local_38;
    uVar4 = param_2;
                    /* try { // try from 0001c7db to 0001c850 has its CatchHandler @ 0001c85c */
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_48,(string **)this);
    uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (&local_44,local_48,uVar4,local_38);
    local_40 = local_44;
    psVar3 = param_3;
    puVar1 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_40);
    _Construct<std::string,std::string>((string *)*puVar1,psVar3);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  *)&local_40);
    uVar4 = local_40;
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_50,(string **)(this + 4));
    uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (&local_4c,param_2,local_50,uVar4);
    local_40 = local_4c;
    end();
    begin();
    _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (local_58,local_54);
    _Vector_base<std::string,std::allocator<std::string>>::_M_deallocate
              ((string *)this,*(uint *)this);
    puVar1 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_38);
    *(undefined4 *)this = *puVar1;
    puVar1 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_40);
    *(undefined4 *)(this + 4) = *puVar1;
    piVar2 = (int *)__gnu_cxx::
                    __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                    ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                            *)&local_38);
    *(uint *)(this + 8) = local_34 * 4 + *piVar2;
  }
  else {
    _Construct<std::string,std::string>(*(string **)(this + 4),(string *)(*(int *)(this + 4) + -4));
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
    std::string::string(local_1c,param_3);
    local_28 = (string *)(*(int *)(this + 4) + -4);
                    /* try { // try from 0001c6dd to 0001c731 has its CatchHandler @ 0001c737 */
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_24,&local_28);
    local_30 = (string *)(*(int *)(this + 4) + -8);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_2c,&local_30);
    copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (&local_20,param_2,local_2c,local_24);
    psVar3 = local_1c;
    this_00 = (string *)
              __gnu_cxx::
              __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
              operator*((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&param_2);
    std::string::operator=(this_00,psVar3);
    std::string::~string(local_1c);
  }
  return;
}


// ---- end @ 0001c96a

/* std::vector<std::string, std::allocator<std::string > >::end() */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::end(void)

{
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,(string **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- get_allocator @ 0001c99c

/* std::_Vector_base<std::string, std::allocator<std::string > >::get_allocator() const */

_Vector_base<std::string,std::allocator<std::string>> * __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::get_allocator
          (_Vector_base<std::string,std::allocator<std::string>> *this)

{
  allocator<std::string>::allocator((allocator *)this);
  return this;
}


// ---- allocator @ 0001c9ca

/* std::allocator<std::string >::allocator(std::allocator<std::string > const&) */

void std::allocator<std::string>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 0001c9f4

/* __gnu_cxx::new_allocator<std::string >::new_allocator(__gnu_cxx::new_allocator<std::string >
   const&) */

void __gnu_cxx::new_allocator<std::string>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _Vector_base @ 0001c9fa

/* std::_Vector_base<std::string, std::allocator<std::string > >::_Vector_base(unsigned int,
   std::allocator<std::string > const&) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this,uint param_1,
          allocator *param_2)

{
  undefined4 uVar1;
  
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
                    /* try { // try from 0001ca2e to 0001ca32 has its CatchHandler @ 0001ca59 */
  uVar1 = _M_allocate(this,param_1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  *(uint *)(this + 8) = param_1 * 4 + *(int *)this;
  return;
}


// ---- begin @ 0001ca82

/* std::vector<std::string, std::allocator<std::string > >::begin() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::begin(void)

{
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  undefined4 *in_stack_00000008;
  string *local_10;
  
  local_10 = (string *)*in_stack_00000008;
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- end @ 0001cabc

/* std::vector<std::string, std::allocator<std::string > >::end() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::end(void)

{
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  int in_stack_00000008;
  string *local_10;
  
  local_10 = *(string **)(in_stack_00000008 + 4);
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 0001caf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::uninitialized_copy<__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   std::string*>(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >, std::string*) */

string * std::
         uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  
  psVar1 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                     (param_1,param_2,param_3,0x10000);
  return psVar1;
}


// ---- begin @ 0001cb2a

/* std::vector<std::string, std::allocator<std::string > >::begin() */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::begin(void)

{
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  string **in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- erase @ 0001cb58

/* std::vector<std::string, std::allocator<std::string >
   >::erase(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

undefined4 *
std::vector<std::string,std::allocator<std::string>>::erase
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = param_3;
  end();
  copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (&local_14,param_4,local_18,uVar2);
  end();
  _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (local_14,local_1c);
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&param_4,(__normal_iterator *)&param_3);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar1 * -4;
  *param_1 = param_3;
  return param_1;
}


// ---- capacity @ 0001cbfa

/* std::vector<std::string, std::allocator<std::string > >::capacity() const */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::capacity
          (vector<std::string,std::allocator<std::string>> *this)

{
  undefined1 *puVar1;
  string *local_14;
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  local_10 [4];
  undefined1 local_c [4];
  
  begin();
  puVar1 = local_c;
  local_14 = *(string **)(this + 8);
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(local_10,&local_14);
  __gnu_cxx::operator-(local_10,puVar1);
  return;
}


// ---- _M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>> @ 0001cc50

/* std::string* std::vector<std::string, std::allocator<std::string >
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > > >(unsigned int, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >) */

string * __thiscall
std::vector<std::string,std::allocator<std::string>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>>
          (vector<std::string,std::allocator<std::string>> *this,uint param_1,undefined4 param_3,
          undefined4 param_4)

{
  string *psVar1;
  undefined4 uVar2;
  
  uVar2 = 0x1cc5d;
  psVar1 = (string *)
           _Vector_base<std::string,std::allocator<std::string>>::_M_allocate
                     ((_Vector_base<std::string,std::allocator<std::string>> *)this,param_1);
                    /* try { // try from 0001cc86 to 0001cc8a has its CatchHandler @ 0001cc96 */
  uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
            (param_3,param_4,psVar1,uVar2);
  return psVar1;
}


// ---- _M_deallocate @ 0001cce4

/* std::_Vector_base<std::string, std::allocator<std::string > >::_M_deallocate(std::string*,
   unsigned int) */

void std::_Vector_base<std::string,std::allocator<std::string>>::_M_deallocate
               (string *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<std::string>::deallocate(param_1,param_2);
  }
  return;
}


// ---- copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001cd16

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::copy<__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001cd56

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > > >(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >) */

void std::
     _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,0,0x1cd62);
  return;
}


// ---- operator+ @ 0001cd88

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
__thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
operator+(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
          *this,int *param_1)

{
  int *in_stack_0000000c;
  string *local_10;
  
  local_10 = (string *)(*in_stack_0000000c * 4 + *param_1);
  __normal_iterator(this,&local_10);
  return this;
}


// ---- copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 0001cdca

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::copy<__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, std::string*>(__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, std::string*) */

string * std::
         copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  
  psVar1 = __copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                     (param_1,param_2,param_3,0x10000);
  return psVar1;
}


// ---- operator- @ 0001cdfc

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_2);
  return *piVar1 - *piVar2 >> 2;
}


// ---- operator+ @ 0001ce3c

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator+(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         ,int *param_1)

{
  int *in_stack_0000000c;
  string *local_10;
  
  local_10 = (string *)(*in_stack_0000000c * 4 + *param_1);
  __normal_iterator(this,&local_10);
  return this;
}


// ---- operator* @ 0001ce7e

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator*(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         )

{
  return *(undefined4 *)this;
}


// ---- _Vector_impl @ 0001ce88

/* std::_Vector_base<std::string, std::allocator<std::string >
   >::_Vector_impl::_Vector_impl(std::allocator<std::string > const&) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_impl::_Vector_impl
          (_Vector_impl *this,allocator *param_1)

{
  allocator<std::string>::allocator((allocator *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ---- allocator @ 0001cece

/* std::allocator<std::string >::allocator(std::allocator<std::string > const&) */

void std::allocator<std::string>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- __destroy_aux<std::string*> @ 0001cef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::string*>(std::string*, std::string*, __false_type) */

void std::__destroy_aux<std::string*>(string *param_1,string *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    _Destroy<std::string>(param_1);
  }
  return;
}


// ---- __normal_iterator @ 0001cf2c

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::__normal_iterator(std::string* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
__normal_iterator(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  *this,string **param_1)

{
  *(string **)this = *param_1;
  return;
}


// ---- copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001cf3c

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::copy_backward<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

undefined4
std::
copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- _M_allocate @ 0001cf7c

/* std::_Vector_base<std::string, std::allocator<std::string > >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_M_allocate
          (_Vector_base<std::string,std::allocator<std::string>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<std::string>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001cfa8

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

undefined4
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- base @ 0001cfe8

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::base() const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
base(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this)

{
  return this;
}


// ---- operator++ @ 0001cff0

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator++(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}


// ---- __normal_iterator @ 0001cffe

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::__normal_iterator(std::string const* const&) */

void __thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
__normal_iterator(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  *this,string **param_1)

{
  *(string **)this = *param_1;
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 0001d00e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   std::string*>(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >, std::string*, __false_type) */

string * std::
         __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                   (__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                    param_1,__normal_iterator param_2,string *param_3)

{
  bool bVar1;
  string *psVar2;
  string *local_10;
  
  local_10 = param_3;
  while( true ) {
                    /* try { // try from 0001d033 to 0001d068 has its CatchHandler @ 0001d07c */
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    psVar2 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
             ::operator*(&param_1);
    _Construct<std::string,std::string>(local_10,psVar2);
    __gnu_cxx::
    __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
    operator++(&param_1);
    local_10 = local_10 + 4;
  }
  return local_10;
}


// ---- copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d0c6

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::copy<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_ni1<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- operator- @ 0001d106

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_2);
  return *piVar1 - *piVar2 >> 2;
}


// ---- deallocate @ 0001d146

/* __gnu_cxx::new_allocator<std::string >::deallocate(std::string*, unsigned int) */

void __gnu_cxx::new_allocator<std::string>::deallocate(string *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d16c

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_ni1<__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __true_type) */

undefined4
std::
__copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,
          __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
          param_2,__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           ::base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           ::base(&param_2);
  __copy_ni2<std::string_const*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d1c6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > > >(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __false_type) */

void std::
     __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
               (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                param_1,__normal_iterator param_2)

{
  bool bVar1;
  string *psVar2;
  
  while( true ) {
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    psVar2 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             operator*(&param_1);
    _Destroy<std::string>(psVar2);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++(&param_1);
  }
  return;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 0001d21e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_ni1<__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   std::string*>(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >, std::string*, __true_type) */

string * std::
         __copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                   (__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                    param_1,__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                            param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  string *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x10000;
  uVar4 = param_3;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           ::base(&param_2);
  uVar3 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           ::base(&param_1);
  psVar2 = __copy_ni2<std::string_const*,std::string*>(*puVar1,uVar3,uVar4,uVar5);
  return psVar2;
}


// ---- base @ 0001d266

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::base() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
__thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::base
          (__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           *this)

{
  return this;
}


// ---- _Destroy<std::string> @ 0001d26e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string >(std::string*) */

void std::_Destroy<std::string>(string *param_1)

{
  std::string::~string(param_1);
  return;
}


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d294

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __true_type) */

undefined4
std::
__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_2,__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_2);
  __copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- allocate @ 0001d2ee

/* __gnu_cxx::new_allocator<std::string >::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<std::string>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d318

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __false_type) */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *param_1,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_2,__normal_iterator param_3,undefined4 param_4)

{
  bool bVar1;
  string *psVar2;
  string *psVar3;
  
  *(undefined4 *)param_1 = param_4;
  while( true ) {
                    /* try { // try from 0001d33f to 0001d372 has its CatchHandler @ 0001d395 */
    bVar1 = __gnu_cxx::operator!=(&param_2,&param_3);
    if (!bVar1) break;
    psVar2 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             operator*(&param_2);
    psVar3 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             operator*(param_1);
    _Construct<std::string,std::string>(psVar3,psVar2);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++(&param_2);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++(param_1);
  }
  return param_1;
}


// ---- operator!= @ 0001d3e6

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_2);
  return *piVar1 != *piVar2;
}


// ---- operator++ @ 0001d42a

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
__thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
operator++(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}


// ---- operator* @ 0001d438

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
operator*(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
          *this)

{
  return *(undefined4 *)this;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d442

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_ni1<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >, __true_type) */

undefined4
std::
__copy_ni1<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_2,__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_2);
  __copy_ni2<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __copy_ni2<std::string_const*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d49c

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_ni2<std::string const*, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > > >(std::string const*, std::string
   const*, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __true_type) */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::
__copy_ni2<std::string_const*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *param_1,undefined4 param_2,undefined4 param_3,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  string *local_10;
  
  uVar2 = 0x10000;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_4);
  local_10 = __copy_aux2<std::string_const*,std::string*>(param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- operator!= @ 0001d4f6

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_2);
  return *piVar1 != *piVar2;
}


// ---- __copy_ni2<std::string_const*,std::string*> @ 0001d53a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_ni2<std::string const*, std::string*>(std::string const*, std::string
   const*, std::string*, __false_type) */

string * std::__copy_ni2<std::string_const*,std::string*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  
  psVar1 = __copy_aux2<std::string_const*,std::string*>(param_1,param_2,param_3,0x10000);
  return psVar1;
}


// ---- __copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d56a

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_backward_output_normal_iterator<std::string*,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > >(std::string*, std::string*, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >, __true_type) */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::
__copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *param_1,string *param_2,string *param_3,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_4)

{
  undefined4 *puVar1;
  string *local_10;
  
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_4);
  local_10 = __copy_backward_aux<std::string*,std::string*>(param_2,param_3,(string *)*puVar1);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- __copy_ni2<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d5c2

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_ni2<std::string*, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > > >(std::string*, std::string*,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __true_type) */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::
__copy_ni2<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *param_1,undefined4 param_2,undefined4 param_3,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  string *local_10;
  
  uVar2 = 0x10000;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_4);
  local_10 = __copy_aux2<std::string*,std::string*>(param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- __copy_aux2<std::string_const*,std::string*> @ 0001d61c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_aux2<std::string const*, std::string*>(std::string const*, std::string
   const*, std::string*, __false_type) */

string * std::__copy_aux2<std::string_const*,std::string*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  uint uVar2;
  undefined1 local_9;
  
  uVar2 = 0x1d628;
  __iterator_category<std::string_const*>((string **)&local_9);
  psVar1 = __copy<std::string_const*,std::string*>(param_1,param_2,param_3,uVar2 & 0xffff0000);
  return psVar1;
}


// ---- __copy_backward_aux<std::string*,std::string*> @ 0001d65e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_backward_aux<std::string*, std::string*>(std::string*, std::string*,
   std::string*) */

string * std::__copy_backward_aux<std::string*,std::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  
  psVar1 = (string *)
           __copy_backward_dispatch<std::string*,std::string*,__false_type>::copy
                     (param_1,param_2,param_3);
  return psVar1;
}


// ---- __copy_aux2<std::string*,std::string*> @ 0001d68a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_aux2<std::string*, std::string*>(std::string*, std::string*,
   std::string*, __false_type) */

string * std::__copy_aux2<std::string*,std::string*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  uint uVar2;
  undefined1 local_9;
  
  uVar2 = 0x1d696;
  __iterator_category<std::string*>((string **)&local_9);
  psVar1 = __copy<std::string*,std::string*>(param_1,param_2,param_3,uVar2 & 0xffff0000);
  return psVar1;
}


// ---- __iterator_category<std::string_const*> @ 0001d6cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<std::string const*>::iterator_category std::__iterator_category<std::string
   const*>(std::string const* const&) */

string ** std::__iterator_category<std::string_const*>(string **param_1)

{
  return param_1;
}


// ---- __copy<std::string_const*,std::string*> @ 0001d6d6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy<std::string const*, std::string*>(std::string const*, std::string
   const*, std::string*, std::random_access_iterator_tag) */

string * std::__copy<std::string_const*,std::string*>(string *param_1,int param_2,string *param_3)

{
  int local_c;
  
  for (local_c = param_2 - (int)param_1 >> 2; 0 < local_c; local_c = local_c + -1) {
    std::string::operator=(param_3,param_1);
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  }
  return param_3;
}


// ---- copy @ 0001d728

/* std::__copy_backward_dispatch<std::string*, std::string*, __false_type>::copy(std::string*,
   std::string*, std::string*) */

void std::__copy_backward_dispatch<std::string*,std::string*,__false_type>::copy
               (string *param_1,string *param_2,string *param_3)

{
  uint uVar1;
  undefined1 local_9;
  
  uVar1 = 0x1d734;
  __iterator_category<std::string*>((string **)&local_9);
  __copy_backward<std::string*,std::string*>(param_1,param_2,param_3,uVar1 & 0xffff0000);
  return;
}


// ---- __iterator_category<std::string*> @ 0001d76a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<std::string*>::iterator_category
   std::__iterator_category<std::string*>(std::string* const&) */

string ** std::__iterator_category<std::string*>(string **param_1)

{
  return param_1;
}


// ---- __copy<std::string*,std::string*> @ 0001d774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy<std::string*, std::string*>(std::string*, std::string*, std::string*,
   std::random_access_iterator_tag) */

string * std::__copy<std::string*,std::string*>(string *param_1,int param_2,string *param_3)

{
  int local_c;
  
  for (local_c = param_2 - (int)param_1 >> 2; 0 < local_c; local_c = local_c + -1) {
    std::string::operator=(param_3,param_1);
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  }
  return param_3;
}


// ---- __copy_backward<std::string*,std::string*> @ 0001d7c6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_backward<std::string*, std::string*>(std::string*, std::string*,
   std::string*, std::random_access_iterator_tag) */

string * std::__copy_backward<std::string*,std::string*>
                   (int param_1,string *param_2,string *param_3)

{
  int local_c;
  
  for (local_c = (int)param_2 - param_1 >> 2; 0 < local_c; local_c = local_c + -1) {
    param_2 = param_2 + -4;
    param_3 = param_3 + -4;
    std::string::operator=(param_3,param_2);
  }
  return param_3;
}


// ---- IfaceBond @ 0001d81c

/* IfaceBond::IfaceBond() */

void __thiscall IfaceBond::IfaceBond(IfaceBond *this)

{
  allocator local_2c [16];
  string local_1c [16];
  
  IfaceBase::IfaceBase((IfaceBase *)this);
  *(undefined **)this = PTR_vtable_0002b434 + 8;
                    /* try { // try from 0001d858 to 0001d85c has its CatchHandler @ 0001d950 */
  FUN_0001db00(this + 0x84);
  std::allocator<char>::allocator();
                    /* try { // try from 0001d881 to 0001d885 has its CatchHandler @ 0001d88b */
  std::string::string(local_1c,"bond0",local_2c);
  std::allocator<char>::~allocator((allocator<char> *)local_2c);
                    /* try { // try from 0001d8c2 to 0001d8c6 has its CatchHandler @ 0001d906 */
  std::string::string((string *)local_2c,local_1c);
                    /* try { // try from 0001d8d1 to 0001d8d5 has its CatchHandler @ 0001d8db */
  IfaceBase::setName((IfaceBase *)this,local_2c);
                    /* try { // try from 0001d8fc to 0001d900 has its CatchHandler @ 0001d906 */
  std::string::~string((string *)local_2c);
                    /* try { // try from 0001d927 to 0001d92b has its CatchHandler @ 0001d931 */
  std::string::~string(local_1c);
  return;
}


// ---- FUN_0001d97a @ 0001d97a

void FUN_0001d97a(string *param_1)

{
                    /* try { // try from 0001d998 to 0001d99c has its CatchHandler @ 0001d9a2 */
  std::string::~string(param_1 + 0x1c);
                    /* try { // try from 0001d9c9 to 0001d9cd has its CatchHandler @ 0001d9d3 */
  std::string::~string(param_1 + 0x18);
                    /* try { // try from 0001d9fa to 0001d9fe has its CatchHandler @ 0001da04 */
  std::string::~string(param_1 + 0x14);
                    /* try { // try from 0001da2b to 0001da2f has its CatchHandler @ 0001da35 */
  std::string::~string(param_1 + 0x10);
                    /* try { // try from 0001da5c to 0001da60 has its CatchHandler @ 0001da66 */
  std::string::~string(param_1 + 0xc);
                    /* try { // try from 0001da8d to 0001da91 has its CatchHandler @ 0001da97 */
  std::string::~string(param_1 + 8);
                    /* try { // try from 0001dabe to 0001dac2 has its CatchHandler @ 0001dac8 */
  std::string::~string(param_1 + 4);
  std::string::~string(param_1);
  return;
}


// ---- FUN_0001db00 @ 0001db00

void FUN_0001db00(string *param_1)

{
  std::string::string(param_1);
                    /* try { // try from 0001db2c to 0001db30 has its CatchHandler @ 0001dc53 */
  std::string::string(param_1 + 4);
                    /* try { // try from 0001db3e to 0001db42 has its CatchHandler @ 0001dc36 */
  std::string::string(param_1 + 8);
                    /* try { // try from 0001db50 to 0001db54 has its CatchHandler @ 0001dc19 */
  std::string::string(param_1 + 0xc);
                    /* try { // try from 0001db62 to 0001db66 has its CatchHandler @ 0001dbfc */
  std::string::string(param_1 + 0x10);
                    /* try { // try from 0001db74 to 0001db78 has its CatchHandler @ 0001dbdf */
  std::string::string(param_1 + 0x14);
                    /* try { // try from 0001db86 to 0001db8a has its CatchHandler @ 0001dbc2 */
  std::string::string(param_1 + 0x18);
                    /* try { // try from 0001db98 to 0001db9c has its CatchHandler @ 0001dba5 */
  std::string::string(param_1 + 0x1c);
  return;
}


// ---- IfaceBond @ 0001dc7c

/* IfaceBond::IfaceBond() */

void __thiscall IfaceBond::IfaceBond(IfaceBond *this)

{
  allocator local_2c [16];
  string local_1c [16];
  
  IfaceBase::IfaceBase((IfaceBase *)this);
  *(undefined **)this = PTR_vtable_0002b434 + 8;
                    /* try { // try from 0001dcb8 to 0001dcbc has its CatchHandler @ 0001ddb0 */
  FUN_0001db00(this + 0x84);
  std::allocator<char>::allocator();
                    /* try { // try from 0001dce1 to 0001dce5 has its CatchHandler @ 0001dceb */
  std::string::string(local_1c,"bond0",local_2c);
  std::allocator<char>::~allocator((allocator<char> *)local_2c);
                    /* try { // try from 0001dd22 to 0001dd26 has its CatchHandler @ 0001dd66 */
  std::string::string((string *)local_2c,local_1c);
                    /* try { // try from 0001dd31 to 0001dd35 has its CatchHandler @ 0001dd3b */
  IfaceBase::setName((IfaceBase *)this,local_2c);
                    /* try { // try from 0001dd5c to 0001dd60 has its CatchHandler @ 0001dd66 */
  std::string::~string((string *)local_2c);
                    /* try { // try from 0001dd87 to 0001dd8b has its CatchHandler @ 0001dd91 */
  std::string::~string(local_1c);
  return;
}


// ---- ~IfaceBond @ 0001ddda

/* WARNING: Removing unreachable block (ram,0x0001de4e) */
/* IfaceBond::~IfaceBond() */

void __thiscall IfaceBond::~IfaceBond(IfaceBond *this)

{
  *(undefined **)this = PTR_vtable_0002b434 + 8;
                    /* try { // try from 0001de08 to 0001de0c has its CatchHandler @ 0001de12 */
  FUN_0001d97a(this + 0x84);
  IfaceBase::~IfaceBase((IfaceBase *)this);
  return;
}


// ---- ~IfaceBond @ 0001de64

/* WARNING: Removing unreachable block (ram,0x0001ded8) */
/* IfaceBond::~IfaceBond() */

void __thiscall IfaceBond::~IfaceBond(IfaceBond *this)

{
  *(undefined **)this = PTR_vtable_0002b434 + 8;
                    /* try { // try from 0001de92 to 0001de96 has its CatchHandler @ 0001de9c */
  FUN_0001d97a(this + 0x84);
  IfaceBase::~IfaceBase((IfaceBase *)this);
  return;
}


// ---- ~IfaceBond @ 0001deee

/* IfaceBond::~IfaceBond() */

void __thiscall IfaceBond::~IfaceBond(IfaceBond *this)

{
  *(undefined **)this = PTR_vtable_0002b434 + 8;
                    /* try { // try from 0001df1c to 0001df20 has its CatchHandler @ 0001df26 */
  FUN_0001d97a(this + 0x84);
  IfaceBase::~IfaceBase((IfaceBase *)this);
  operator_delete(this);
  return;
}


// ---- readIfacesFile @ 0001df78

/* IfaceBond::readIfacesFile(_IO_FILE*) */

undefined4 __thiscall IfaceBond::readIfacesFile(IfaceBond *this,_IO_FILE *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 local_1c0;
  char local_1bc [32];
  char local_19c [268];
  char *local_90;
  char local_8c [64];
  char local_4c [64];
  
  if (param_1 == (_IO_FILE *)0x0) {
    local_1c0 = 0xfffffffe;
  }
  else {
    pcVar1 = (char *)std::string::c_str();
    sprintf(local_4c,"### %s mapping: DO NOT REMOVE ###",pcVar1);
    do {
      pcVar1 = fgets(local_19c,0xff,param_1);
      if (pcVar1 == (char *)0x0) break;
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sVar3 = strlen(local_4c);
      iVar2 = strncmp(local_90,local_4c,sVar3);
    } while (iVar2 != 0);
    pcVar1 = fgets(local_19c,0xff,param_1);
    if (pcVar1 != (char *)0x0) {
      iVar2 = strncmp(local_19c,"auto",4);
      this[0x6c] = (IfaceBond)(iVar2 == 0);
    }
    pcVar1 = (char *)std::string::c_str();
    sprintf(local_4c,"iface %s-ipv4-static inet static",pcVar1);
    do {
      pcVar1 = fgets(local_19c,0xff,param_1);
      if (pcVar1 == (char *)0x0) break;
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sVar3 = strlen(local_4c);
      iVar2 = strncmp(local_90,local_4c,sVar3);
    } while (iVar2 != 0);
    sprintf(local_8c,"up /usr/sbin/ifenslave");
    while (pcVar1 = fgets(local_19c,0xff,param_1), pcVar1 != (char *)0x0) {
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sVar3 = strlen(local_8c);
      iVar2 = strncmp(local_90,local_8c,sVar3);
      if (iVar2 == 0) break;
      iVar2 = strncmp("address",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"address %s",local_4c);
        std::string::operator=((string *)(this + 0x84),local_4c);
      }
      iVar2 = strncmp("netmask",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"netmask %s",local_4c);
        std::string::operator=((string *)(this + 0x88),local_4c);
      }
      iVar2 = strncmp("network",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"network %s",local_4c);
        std::string::operator=((string *)(this + 0x8c),local_4c);
      }
      iVar2 = strncmp("gateway",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"gateway %s",local_4c);
        std::string::operator=((string *)(this + 0x90),local_4c);
      }
    }
    sscanf(local_90,"up /usr/sbin/ifenslave %s %s\n",local_1bc,local_4c);
    std::string::operator=((string *)(this + 0x9c),local_4c);
    pcVar1 = fgets(local_19c,0xff,param_1);
    if (pcVar1 != (char *)0x0) {
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sscanf(local_90,"up /usr/sbin/ifenslave %s %s\n",local_1bc,local_4c);
      std::string::operator=((string *)(this + 0xa0),local_4c);
    }
    pcVar1 = (char *)std::string::c_str();
    sprintf(local_4c,"iface %s-ipv6-static inet6 static",pcVar1);
    do {
      pcVar1 = fgets(local_19c,0xff,param_1);
      if (pcVar1 == (char *)0x0) break;
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sVar3 = strlen(local_4c);
      iVar2 = strncmp(local_90,local_4c,sVar3);
    } while (iVar2 != 0);
    pcVar1 = (char *)std::string::c_str();
    sprintf(local_8c,"### %s static inet6: END ###",pcVar1);
    while (pcVar1 = fgets(local_19c,0xff,param_1), pcVar1 != (char *)0x0) {
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sVar3 = strlen(local_8c);
      iVar2 = strncmp(local_90,local_8c,sVar3);
      if (iVar2 == 0) break;
      iVar2 = strncmp("address",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"address %s",local_4c);
        std::string::operator=((string *)(this + 0x94),local_4c);
      }
      iVar2 = strncmp("netmask",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"netmask %s",local_4c);
        std::string::operator=((string *)(this + 0x98),local_4c);
      }
    }
    local_1c0 = 0;
  }
  return local_1c0;
}


// ---- writeIfacesFile @ 0001e5e6

/* IfaceBond::writeIfacesFile(_IO_FILE*) */

undefined4 __thiscall IfaceBond::writeIfacesFile(IfaceBond *this,_IO_FILE *param_1)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 local_d4;
  char local_cc [64];
  char local_8c [64];
  char local_4c [68];
  
  if (param_1 == (_IO_FILE *)0x0) {
    local_d4 = 0xfffffffe;
  }
  else {
    fprintf(param_1,"\n");
    fprintf(param_1,"######################################################################\n");
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"# %s interface\n",pcVar3);
    fprintf(param_1,"######################################################################\n");
    fprintf(param_1,"\n");
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"### %s mapping: DO NOT REMOVE ###\n",pcVar3);
    if (this[0x6c] == (IfaceBond)0x0) {
      uVar4 = std::string::c_str();
      fprintf(param_1,"#%s\n",uVar4);
    }
    else {
      pcVar3 = (char *)std::string::c_str();
      fprintf(param_1,"auto %s\n",pcVar3);
    }
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"mapping %s\n",pcVar3);
    fprintf(param_1,"    script /etc/network/cfgifaces\n");
    fprintf(param_1,"\n");
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"### %s static inet: BEGIN ###\n",pcVar3);
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"iface %s-ipv4-static inet static\n",pcVar3);
    if (((this[0x82] == (IfaceBond)0x0) || (this[0x74] == (IfaceBond)0x0)) ||
       ((bVar1 = std::operator==((string *)(this + 0xc),"ipv4"), !bVar1 &&
        (bVar1 = std::operator==((string *)(this + 0xc),"ipv4-auto-v6"), !bVar1)))) {
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    address %s\n",pcVar3);
      }
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    netmask %s\n",pcVar3);
      }
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    network %s\n",pcVar3);
      }
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    gateway %s\n",pcVar3);
      }
      pcVar3 = (char *)std::string::c_str();
      pcVar6 = (char *)std::string::c_str();
      fprintf(param_1,"    up /usr/sbin/ifenslave %s %s\n",pcVar6,pcVar3);
      pcVar3 = (char *)std::string::c_str();
      pcVar6 = (char *)std::string::c_str();
      fprintf(param_1,"    up /usr/sbin/ifenslave %s %s\n",pcVar6,pcVar3);
    }
    else {
      IfaceBase::getIPv4StaticAddrMaskNetwork((IfaceBase *)this,local_4c,local_8c,local_cc);
      fprintf(param_1,"    address %s\n",local_4c);
      fprintf(param_1,"    netmask %s\n",local_8c);
      fprintf(param_1,"    network %s\n",local_cc);
      bVar1 = std::operator!=((string *)(this + 0x20),"none");
      if ((bVar1) && (bVar1 = std::operator!=((string *)(this + 0x20),"0.0.0.0"), bVar1)) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    gateway %s\n",pcVar3);
      }
      pcVar3 = (char *)std::string::c_str();
      pcVar6 = (char *)std::string::c_str();
      fprintf(param_1,"    up /usr/sbin/ifenslave %s %s\n",pcVar6,pcVar3);
      pcVar3 = (char *)std::string::c_str();
      pcVar6 = (char *)std::string::c_str();
      fprintf(param_1,"    up /usr/sbin/ifenslave %s %s\n",pcVar6,pcVar3);
    }
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"### %s static inet: END ###\n",pcVar3);
    fprintf(param_1,"\n");
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"### %s static inet6: BEGIN ###\n",pcVar3);
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"iface %s-ipv6-static inet6 static\n",pcVar3);
    if ((((this[0x82] == (IfaceBond)0x0) || (this[0x74] == (IfaceBond)0x0)) ||
        (bVar1 = std::operator==((string *)(this + 0xc),"ipv6"), !bVar1)) ||
       (iVar5 = std::vector<std::string,std::allocator<std::string>>::size(), iVar5 == 0)) {
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    address %s\n",pcVar3);
      }
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    netmask %s\n",pcVar3);
      }
    }
    else {
      uVar7 = 0x2f;
      cVar2 = std::vector<std::string,std::allocator<std::string>>::operator[]
                        ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),0);
      uVar7 = std::string::find(cVar2,uVar7);
      std::string::copy((char *)(this + 0x18),(uint)local_4c,uVar7);
      std::vector<std::string,std::allocator<std::string>>::operator[]
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),0);
      iVar5 = std::string::length();
      std::string::copy((char *)(this + 0x18),(uint)local_8c,iVar5 - uVar7);
      fprintf(param_1,"    address %s\n",local_4c);
      fprintf(param_1,"    netmask %s\n",local_8c);
    }
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"### %s static inet6: END ###\n",pcVar3);
    local_d4 = 0;
  }
  return local_d4;
}


// ---- writeCfgifacesFile @ 0001ed3a

/* IfaceBond::writeCfgifacesFile(_IO_FILE*) */

undefined4 __thiscall IfaceBond::writeCfgifacesFile(IfaceBond *this,_IO_FILE *param_1)

{
  bool bVar1;
  int local_c;
  
  if (param_1 == (_IO_FILE *)0x0) {
    return 0xfffffffe;
  }
  bVar1 = std::operator==((string *)(this + 0xc),"ipv4");
  if ((bVar1) || (bVar1 = std::operator==((string *)(this + 0xc),"ipv4-auto-ipv6"), bVar1)) {
    local_c = 0;
  }
  else {
    local_c = 2;
  }
  fprintf(param_1,"iftype[4]=%d\n",local_c);
  return 0;
}


// ---- IfaceEthernet @ 0001edd0

/* IfaceEthernet::IfaceEthernet() */

void __thiscall IfaceEthernet::IfaceEthernet(IfaceEthernet *this)

{
  IfaceBase::IfaceBase((IfaceBase *)this);
  *(undefined **)this = PTR_vtable_0002b430 + 8;
                    /* try { // try from 0001ee0c to 0001ee10 has its CatchHandler @ 0001ee16 */
  FUN_0001ee40(this + 0x84);
  return;
}


// ---- FUN_0001ee40 @ 0001ee40

void FUN_0001ee40(string *param_1)

{
  std::string::string(param_1);
                    /* try { // try from 0001ee6c to 0001ee70 has its CatchHandler @ 0001ef35 */
  std::string::string(param_1 + 4);
                    /* try { // try from 0001ee7e to 0001ee82 has its CatchHandler @ 0001ef18 */
  std::string::string(param_1 + 8);
                    /* try { // try from 0001ee90 to 0001ee94 has its CatchHandler @ 0001eefb */
  std::string::string(param_1 + 0xc);
                    /* try { // try from 0001eea2 to 0001eea6 has its CatchHandler @ 0001eede */
  std::string::string(param_1 + 0x10);
                    /* try { // try from 0001eeb4 to 0001eeb8 has its CatchHandler @ 0001eec1 */
  std::string::string(param_1 + 0x14);
  return;
}


// ---- IfaceEthernet @ 0001ef5e

/* IfaceEthernet::IfaceEthernet() */

void __thiscall IfaceEthernet::IfaceEthernet(IfaceEthernet *this)

{
  IfaceBase::IfaceBase((IfaceBase *)this);
  *(undefined **)this = PTR_vtable_0002b430 + 8;
                    /* try { // try from 0001ef9a to 0001ef9e has its CatchHandler @ 0001efa4 */
  FUN_0001ee40(this + 0x84);
  return;
}


// ---- ~IfaceEthernet @ 0001efce

/* WARNING: Removing unreachable block (ram,0x0001f042) */
/* IfaceEthernet::~IfaceEthernet() */

void __thiscall IfaceEthernet::~IfaceEthernet(IfaceEthernet *this)

{
  *(undefined **)this = PTR_vtable_0002b430 + 8;
                    /* try { // try from 0001effc to 0001f000 has its CatchHandler @ 0001f006 */
  FUN_0001f058(this + 0x84);
  IfaceBase::~IfaceBase((IfaceBase *)this);
  return;
}


// ---- FUN_0001f058 @ 0001f058

void FUN_0001f058(string *param_1)

{
                    /* try { // try from 0001f076 to 0001f07a has its CatchHandler @ 0001f080 */
  std::string::~string(param_1 + 0x14);
                    /* try { // try from 0001f0a7 to 0001f0ab has its CatchHandler @ 0001f0b1 */
  std::string::~string(param_1 + 0x10);
                    /* try { // try from 0001f0d8 to 0001f0dc has its CatchHandler @ 0001f0e2 */
  std::string::~string(param_1 + 0xc);
                    /* try { // try from 0001f109 to 0001f10d has its CatchHandler @ 0001f113 */
  std::string::~string(param_1 + 8);
                    /* try { // try from 0001f13a to 0001f13e has its CatchHandler @ 0001f144 */
  std::string::~string(param_1 + 4);
  std::string::~string(param_1);
  return;
}


// ---- ~IfaceEthernet @ 0001f17c

/* WARNING: Removing unreachable block (ram,0x0001f1f0) */
/* IfaceEthernet::~IfaceEthernet() */

void __thiscall IfaceEthernet::~IfaceEthernet(IfaceEthernet *this)

{
  *(undefined **)this = PTR_vtable_0002b430 + 8;
                    /* try { // try from 0001f1aa to 0001f1ae has its CatchHandler @ 0001f1b4 */
  FUN_0001f058(this + 0x84);
  IfaceBase::~IfaceBase((IfaceBase *)this);
  return;
}


// ---- ~IfaceEthernet @ 0001f206

/* IfaceEthernet::~IfaceEthernet() */

void __thiscall IfaceEthernet::~IfaceEthernet(IfaceEthernet *this)

{
  *(undefined **)this = PTR_vtable_0002b430 + 8;
                    /* try { // try from 0001f234 to 0001f238 has its CatchHandler @ 0001f23e */
  FUN_0001f058(this + 0x84);
  IfaceBase::~IfaceBase((IfaceBase *)this);
  operator_delete(this);
  return;
}


// ---- readIfacesFile @ 0001f290

/* IfaceEthernet::readIfacesFile(_IO_FILE*) */

undefined4 __thiscall IfaceEthernet::readIfacesFile(IfaceEthernet *this,_IO_FILE *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 local_1a0;
  char local_19c [268];
  char *local_90;
  char local_8c [64];
  char local_4c [64];
  
  if (param_1 == (_IO_FILE *)0x0) {
    local_1a0 = 0xfffffffe;
  }
  else {
    pcVar1 = (char *)std::string::c_str();
    sprintf(local_4c,"### %s mapping: DO NOT REMOVE ###",pcVar1);
    do {
      pcVar1 = fgets(local_19c,0xff,param_1);
      if (pcVar1 == (char *)0x0) break;
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sVar3 = strlen(local_4c);
      iVar2 = strncmp(local_90,local_4c,sVar3);
    } while (iVar2 != 0);
    pcVar1 = fgets(local_19c,0xff,param_1);
    if (pcVar1 != (char *)0x0) {
      iVar2 = strncmp(local_19c,"auto",4);
      this[0x6c] = (IfaceEthernet)(iVar2 == 0);
    }
    pcVar1 = (char *)std::string::c_str();
    sprintf(local_4c,"iface %s-ipv4-static inet static",pcVar1);
    do {
      pcVar1 = fgets(local_19c,0xff,param_1);
      if (pcVar1 == (char *)0x0) break;
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sVar3 = strlen(local_4c);
      iVar2 = strncmp(local_90,local_4c,sVar3);
    } while (iVar2 != 0);
    pcVar1 = (char *)std::string::c_str();
    sprintf(local_8c,"### %s static inet: END ###",pcVar1);
    while (pcVar1 = fgets(local_19c,0xff,param_1), pcVar1 != (char *)0x0) {
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sVar3 = strlen(local_8c);
      iVar2 = strncmp(local_90,local_8c,sVar3);
      if (iVar2 == 0) break;
      iVar2 = strncmp("address",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"address %s",local_4c);
        std::string::operator=((string *)(this + 0x84),local_4c);
      }
      iVar2 = strncmp("netmask",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"netmask %s",local_4c);
        std::string::operator=((string *)(this + 0x88),local_4c);
      }
      iVar2 = strncmp("network",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"network %s",local_4c);
        std::string::operator=((string *)(this + 0x8c),local_4c);
      }
      iVar2 = strncmp("gateway",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"gateway %s",local_4c);
        std::string::operator=((string *)(this + 0x90),local_4c);
      }
    }
    pcVar1 = (char *)std::string::c_str();
    sprintf(local_4c,"iface %s-ipv6-static inet6 static",pcVar1);
    do {
      pcVar1 = fgets(local_19c,0xff,param_1);
      if (pcVar1 == (char *)0x0) break;
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sVar3 = strlen(local_4c);
      iVar2 = strncmp(local_90,local_4c,sVar3);
    } while (iVar2 != 0);
    pcVar1 = (char *)std::string::c_str();
    sprintf(local_8c,"### %s static inet6: END ###",pcVar1);
    while (pcVar1 = fgets(local_19c,0xff,param_1), pcVar1 != (char *)0x0) {
      local_90 = local_19c;
      while (iVar2 = isspace((int)*local_90), iVar2 != 0) {
        local_90 = local_90 + 1;
      }
      sVar3 = strlen(local_8c);
      iVar2 = strncmp(local_90,local_8c,sVar3);
      if (iVar2 == 0) break;
      iVar2 = strncmp("address",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"address %s",local_4c);
        std::string::operator=((string *)(this + 0x94),local_4c);
      }
      iVar2 = strncmp("netmask",local_90,7);
      if (iVar2 == 0) {
        sscanf(local_90,"netmask %s",local_4c);
        std::string::operator=((string *)(this + 0x98),local_4c);
      }
    }
    local_1a0 = 0;
  }
  return local_1a0;
}


// ---- writeIfacesFile @ 0001f854

/* IfaceEthernet::writeIfacesFile(_IO_FILE*) */

undefined4 __thiscall IfaceEthernet::writeIfacesFile(IfaceEthernet *this,_IO_FILE *param_1)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *local_e4;
  char *local_e0;
  char *local_dc;
  undefined4 local_d8;
  int local_d4;
  uint local_d0;
  char local_cc [63];
  char acStack_8d [65];
  char local_4c [68];
  
  if (param_1 == (_IO_FILE *)0x0) {
    local_d8 = 0xfffffffe;
  }
  else {
    fprintf(param_1,"\n");
    fprintf(param_1,"######################################################################\n");
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"# %s interface\n",pcVar3);
    fprintf(param_1,"######################################################################\n");
    fprintf(param_1,"\n");
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"### %s mapping: DO NOT REMOVE ###\n",pcVar3);
    if (this[0x6c] == (IfaceEthernet)0x0) {
      uVar4 = std::string::c_str();
      fprintf(param_1,"#%s\n",uVar4);
    }
    else {
      pcVar3 = (char *)std::string::c_str();
      fprintf(param_1,"auto %s\n",pcVar3);
    }
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"mapping %s\n",pcVar3);
    fprintf(param_1,"    script /etc/network/cfgifaces\n");
    fprintf(param_1,"\n");
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"### %s static inet: BEGIN ###\n",pcVar3);
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"iface %s-ipv4-static inet static\n",pcVar3);
    if (((this[0x82] == (IfaceEthernet)0x0) || (this[0x74] == (IfaceEthernet)0x0)) ||
       ((bVar1 = std::operator==((string *)(this + 0xc),"ipv4"), !bVar1 &&
        (bVar1 = std::operator==((string *)(this + 0xc),"ipv4-auto-ipv6"), !bVar1)))) {
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    address %s\n",pcVar3);
      }
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    netmask %s\n",pcVar3);
      }
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    network %s\n",pcVar3);
      }
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    gateway %s\n",pcVar3);
      }
    }
    else {
      IfaceBase::getIPv4StaticAddrMaskNetwork((IfaceBase *)this,local_4c,acStack_8d + 1,local_cc);
      if (local_4c[0] == '\0') {
        local_dc = "0.0.0.0";
      }
      else {
        local_dc = local_4c;
      }
      fprintf(param_1,"    address %s\n",local_dc);
      if (acStack_8d[1] == '\0') {
        local_e0 = "255.255.255.255";
      }
      else {
        local_e0 = acStack_8d + 1;
      }
      fprintf(param_1,"    netmask %s\n",local_e0);
      if (local_cc[0] == '\0') {
        local_e4 = "0.0.0.0";
      }
      else {
        local_e4 = local_cc;
      }
      fprintf(param_1,"    network %s\n",local_e4);
      bVar1 = std::operator!=((string *)(this + 0x20),"none");
      if ((bVar1) && (bVar1 = std::operator!=((string *)(this + 0x20),"0.0.0.0"), bVar1)) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    gateway %s\n",pcVar3);
      }
    }
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"### %s static inet: END ###\n",pcVar3);
    fprintf(param_1,"\n");
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"iface %s-ipv4-dhcp inet dhcp\n",pcVar3);
    fprintf(param_1,"\n");
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"### %s static inet6: BEGIN ###\n",pcVar3);
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"iface %s-ipv6-static inet6 static\n",pcVar3);
    if ((((this[0x82] == (IfaceEthernet)0x0) || (this[0x74] == (IfaceEthernet)0x0)) ||
        (bVar1 = std::operator==((string *)(this + 0xc),"ipv6"), !bVar1)) ||
       (iVar5 = std::vector<std::string,std::allocator<std::string>>::size(), iVar5 == 0)) {
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    address %s\n",pcVar3);
      }
      iVar5 = std::string::length();
      if (iVar5 != 0) {
        pcVar3 = (char *)std::string::c_str();
        fprintf(param_1,"    netmask %s\n",pcVar3);
      }
    }
    else {
      uVar7 = 0x2f;
      cVar2 = std::vector<std::string,std::allocator<std::string>>::operator[]
                        ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),0);
      uVar7 = std::string::find(cVar2,uVar7);
      pcVar3 = local_4c;
      local_d0 = uVar7;
      pcVar6 = (char *)std::vector<std::string,std::allocator<std::string>>::operator[]
                                 ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),0
                                 );
      std::string::copy(pcVar6,(uint)pcVar3,uVar7);
      local_4c[local_d0] = '\0';
      std::vector<std::string,std::allocator<std::string>>::operator[]
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),0);
      iVar5 = std::string::length();
      uVar7 = (iVar5 - local_d0) - 1;
      pcVar3 = acStack_8d + 1;
      pcVar6 = (char *)std::vector<std::string,std::allocator<std::string>>::operator[]
                                 ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),0
                                 );
      std::string::copy(pcVar6,(uint)pcVar3,uVar7);
      std::vector<std::string,std::allocator<std::string>>::operator[]
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x24),0);
      iVar5 = std::string::length();
      acStack_8d[iVar5 - local_d0] = '\0';
      sscanf(acStack_8d + 1,"%d",&local_d4);
      fprintf(param_1,"    address %s\n",local_4c);
      fprintf(param_1,"    netmask %d\n",local_d4);
    }
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"### %s static inet6: END ###\n",pcVar3);
    fprintf(param_1,"\n");
    fprintf(param_1,"# For ipv6 dhcp, we tentatively use ipv4 dhcp and retrive the\n");
    fprintf(param_1,"# ipv6 address from the ifconfig output.\n");
    pcVar3 = (char *)std::string::c_str();
    fprintf(param_1,"iface %s-ipv6-dhcp inet dhcp\n",pcVar3);
    local_d8 = 0;
  }
  return local_d8;
}


// ---- writeCfgifacesFile @ 00020048

/* IfaceEthernet::writeCfgifacesFile(_IO_FILE*) */

undefined4 __thiscall IfaceEthernet::writeCfgifacesFile(IfaceEthernet *this,_IO_FILE *param_1)

{
  bool bVar1;
  uchar *puVar2;
  int local_c;
  
  if (param_1 == (_IO_FILE *)0x0) {
    return 0xfffffffe;
  }
  bVar1 = std::operator==((string *)(this + 0xc),"ipv4");
  if ((bVar1) || (bVar1 = std::operator==((string *)(this + 0xc),"ipv4-auto-ipv6"), bVar1)) {
    if (this[0x74] == (IfaceEthernet)0x0) {
      local_c = 1;
    }
    else {
      local_c = 0;
    }
  }
  else if (this[0x74] == (IfaceEthernet)0x0) {
    local_c = 3;
  }
  else {
    local_c = 2;
  }
  std::string::length();
  puVar2 = (uchar *)std::string::operator[]((uint)(this + 8));
  fprintf(param_1,"iftype[%c]=%d\n",*puVar2,local_c);
  return 0;
}


// ---- IfaceLoopback @ 0002012c

/* IfaceLoopback::IfaceLoopback() */

void __thiscall IfaceLoopback::IfaceLoopback(IfaceLoopback *this)

{
  allocator local_2c [16];
  string local_1c [16];
  
  IfaceBase::IfaceBase((IfaceBase *)this);
  *(undefined **)this = PTR_vtable_0002b424 + 8;
  std::allocator<char>::allocator();
                    /* try { // try from 0002017d to 00020181 has its CatchHandler @ 00020187 */
  std::string::string(local_1c,"lo",local_2c);
  std::allocator<char>::~allocator((allocator<char> *)local_2c);
                    /* try { // try from 000201be to 000201c2 has its CatchHandler @ 00020209 */
  std::string::string((string *)local_2c,local_1c);
                    /* try { // try from 000201cd to 000201d1 has its CatchHandler @ 000201d7 */
  IfaceBase::setName((IfaceBase *)this,local_2c);
                    /* try { // try from 000201f8 to 000201fc has its CatchHandler @ 00020209 */
  std::string::~string((string *)local_2c);
  this[0x6c] = (IfaceLoopback)0x1;
                    /* try { // try from 0002022a to 0002022e has its CatchHandler @ 00020234 */
  std::string::~string(local_1c);
  return;
}


// ---- IfaceLoopback @ 0002025e

/* IfaceLoopback::IfaceLoopback() */

void __thiscall IfaceLoopback::IfaceLoopback(IfaceLoopback *this)

{
  allocator local_2c [16];
  string local_1c [16];
  
  IfaceBase::IfaceBase((IfaceBase *)this);
  *(undefined **)this = PTR_vtable_0002b424 + 8;
  std::allocator<char>::allocator();
                    /* try { // try from 000202af to 000202b3 has its CatchHandler @ 000202b9 */
  std::string::string(local_1c,"lo",local_2c);
  std::allocator<char>::~allocator((allocator<char> *)local_2c);
                    /* try { // try from 000202f0 to 000202f4 has its CatchHandler @ 0002033b */
  std::string::string((string *)local_2c,local_1c);
                    /* try { // try from 000202ff to 00020303 has its CatchHandler @ 00020309 */
  IfaceBase::setName((IfaceBase *)this,local_2c);
                    /* try { // try from 0002032a to 0002032e has its CatchHandler @ 0002033b */
  std::string::~string((string *)local_2c);
  this[0x6c] = (IfaceLoopback)0x1;
                    /* try { // try from 0002035c to 00020360 has its CatchHandler @ 00020366 */
  std::string::~string(local_1c);
  return;
}


// ---- ~IfaceLoopback @ 00020390

/* WARNING: Removing unreachable block (ram,0x000203cb) */
/* IfaceLoopback::~IfaceLoopback() */

void __thiscall IfaceLoopback::~IfaceLoopback(IfaceLoopback *this)

{
  *(undefined **)this = PTR_vtable_0002b424 + 8;
  IfaceBase::~IfaceBase((IfaceBase *)this);
  return;
}


// ---- ~IfaceLoopback @ 000203de

/* WARNING: Removing unreachable block (ram,0x00020419) */
/* IfaceLoopback::~IfaceLoopback() */

void __thiscall IfaceLoopback::~IfaceLoopback(IfaceLoopback *this)

{
  *(undefined **)this = PTR_vtable_0002b424 + 8;
  IfaceBase::~IfaceBase((IfaceBase *)this);
  return;
}


// ---- ~IfaceLoopback @ 0002042c

/* IfaceLoopback::~IfaceLoopback() */

void __thiscall IfaceLoopback::~IfaceLoopback(IfaceLoopback *this)

{
  *(undefined **)this = PTR_vtable_0002b424 + 8;
  IfaceBase::~IfaceBase((IfaceBase *)this);
  operator_delete(this);
  return;
}


// ---- readIfacesFile @ 0002047a

/* IfaceLoopback::readIfacesFile(_IO_FILE*) */

undefined4 IfaceLoopback::readIfacesFile(_IO_FILE *param_1)

{
  return 0;
}


// ---- writeIfacesFile @ 00020484

/* IfaceLoopback::writeIfacesFile(_IO_FILE*) */

undefined4 __thiscall IfaceLoopback::writeIfacesFile(IfaceLoopback *this,_IO_FILE *param_1)

{
  undefined4 local_c;
  
  if (param_1 == (_IO_FILE *)0x0) {
    local_c = 0xfffffffe;
  }
  else {
    fprintf(param_1,"\n");
    fprintf(param_1,"# We always want the loopback interface.\n");
    fprintf(param_1,"\n");
    if (this[0x6c] == (IfaceLoopback)0x0) {
      fprintf(param_1,"#lo\n");
    }
    else {
      fprintf(param_1,"auto lo\n");
    }
    fprintf(param_1,"iface lo inet loopback\n");
    local_c = 0;
  }
  return local_c;
}


// ---- writeCfgifacesFile @ 00020542

/* IfaceLoopback::writeCfgifacesFile(_IO_FILE*) */

undefined4 IfaceLoopback::writeCfgifacesFile(_IO_FILE *param_1)

{
  return 0;
}


// ---- IfaceManager @ 0002054c

/* IfaceManager::IfaceManager() */

void __thiscall IfaceManager::IfaceManager(IfaceManager *this)

{
  int local_5c;
  IfaceEthernet *local_58;
  string local_4c [28];
  int local_30;
  string local_2c [16];
  allocator local_1c [16];
  
  *(undefined **)this = PTR_vtable_0002b428 + 8;
  std::allocator<std::string>::allocator();
                    /* try { // try from 0002058b to 0002058f has its CatchHandler @ 00020595 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 4),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
                    /* try { // try from 000205d1 to 000205d5 has its CatchHandler @ 00020810 */
  IfaceLoopback::IfaceLoopback((IfaceLoopback *)(this + 0x10));
                    /* try { // try from 000205e5 to 000205e9 has its CatchHandler @ 000207f3 */
  IfaceBond::IfaceBond((IfaceBond *)(this + 0x94));
  local_58 = (IfaceEthernet *)(this + 0x138);
  for (local_5c = 3; local_5c != -1; local_5c = local_5c + -1) {
                    /* try { // try from 00020611 to 00020615 has its CatchHandler @ 00020625 */
    IfaceEthernet::IfaceEthernet(local_58);
    local_58 = local_58 + 0x9c;
  }
                    /* try { // try from 0002068e to 00020692 has its CatchHandler @ 0002078c */
  std::string::string(local_2c);
  for (local_30 = 0; local_30 < 4; local_30 = local_30 + 1) {
    sprintf((char *)local_1c,"eth%d",local_30);
                    /* try { // try from 000206cb to 000206e2 has its CatchHandler @ 0002075e */
    std::string::operator=(local_2c,(char *)local_1c);
    std::string::string(local_4c,local_2c);
                    /* try { // try from 00020705 to 00020709 has its CatchHandler @ 0002070f */
    IfaceBase::setName((IfaceBase *)(this + local_30 * 0x9c + 0x138),local_4c);
                    /* try { // try from 00020730 to 00020758 has its CatchHandler @ 0002075e */
    std::string::~string(local_4c);
  }
  this[0x3a8] = (IfaceManager)0x0;
  initialize(this,false);
                    /* try { // try from 0002077f to 00020783 has its CatchHandler @ 0002078c */
  std::string::~string(local_2c);
  return;
}


// ---- IfaceManager @ 0002083e

/* IfaceManager::IfaceManager() */

void __thiscall IfaceManager::IfaceManager(IfaceManager *this)

{
  int local_5c;
  IfaceEthernet *local_58;
  string local_4c [28];
  int local_30;
  string local_2c [16];
  allocator local_1c [16];
  
  *(undefined **)this = PTR_vtable_0002b428 + 8;
  std::allocator<std::string>::allocator();
                    /* try { // try from 0002087d to 00020881 has its CatchHandler @ 00020887 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 4),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
                    /* try { // try from 000208c3 to 000208c7 has its CatchHandler @ 00020b02 */
  IfaceLoopback::IfaceLoopback((IfaceLoopback *)(this + 0x10));
                    /* try { // try from 000208d7 to 000208db has its CatchHandler @ 00020ae5 */
  IfaceBond::IfaceBond((IfaceBond *)(this + 0x94));
  local_58 = (IfaceEthernet *)(this + 0x138);
  for (local_5c = 3; local_5c != -1; local_5c = local_5c + -1) {
                    /* try { // try from 00020903 to 00020907 has its CatchHandler @ 00020917 */
    IfaceEthernet::IfaceEthernet(local_58);
    local_58 = local_58 + 0x9c;
  }
                    /* try { // try from 00020980 to 00020984 has its CatchHandler @ 00020a7e */
  std::string::string(local_2c);
  for (local_30 = 0; local_30 < 4; local_30 = local_30 + 1) {
    sprintf((char *)local_1c,"eth%d",local_30);
                    /* try { // try from 000209bd to 000209d4 has its CatchHandler @ 00020a50 */
    std::string::operator=(local_2c,(char *)local_1c);
    std::string::string(local_4c,local_2c);
                    /* try { // try from 000209f7 to 000209fb has its CatchHandler @ 00020a01 */
    IfaceBase::setName((IfaceBase *)(this + local_30 * 0x9c + 0x138),local_4c);
                    /* try { // try from 00020a22 to 00020a4a has its CatchHandler @ 00020a50 */
    std::string::~string(local_4c);
  }
  this[0x3a8] = (IfaceManager)0x0;
  initialize(this,false);
                    /* try { // try from 00020a71 to 00020a75 has its CatchHandler @ 00020a7e */
  std::string::~string(local_2c);
  return;
}


// ---- ~IfaceManager @ 00020b30

/* WARNING: Removing unreachable block (ram,0x00020c38) */
/* IfaceManager::~IfaceManager() */

void __thiscall IfaceManager::~IfaceManager(IfaceManager *this)

{
  IfaceManager *local_10;
  
  *(undefined **)this = PTR_vtable_0002b428 + 8;
  if (this != (IfaceManager *)0xfffffec8) {
    local_10 = this + 0x3a8;
    while (this + 0x138 != local_10) {
      local_10 = local_10 + -0x9c;
                    /* try { // try from 00020b87 to 00020b88 has its CatchHandler @ 00020b8e */
      (*(code *)**(undefined4 **)local_10)(local_10);
    }
  }
                    /* try { // try from 00020bb9 to 00020bbd has its CatchHandler @ 00020bc3 */
  IfaceBond::~IfaceBond((IfaceBond *)(this + 0x94));
                    /* try { // try from 00020bea to 00020bee has its CatchHandler @ 00020bf4 */
  IfaceLoopback::~IfaceLoopback((IfaceLoopback *)(this + 0x10));
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 4));
  return;
}


// ---- ~IfaceManager @ 00020c4e

/* WARNING: Removing unreachable block (ram,0x00020d56) */
/* IfaceManager::~IfaceManager() */

void __thiscall IfaceManager::~IfaceManager(IfaceManager *this)

{
  IfaceManager *local_10;
  
  *(undefined **)this = PTR_vtable_0002b428 + 8;
  if (this != (IfaceManager *)0xfffffec8) {
    local_10 = this + 0x3a8;
    while (this + 0x138 != local_10) {
      local_10 = local_10 + -0x9c;
                    /* try { // try from 00020ca5 to 00020ca6 has its CatchHandler @ 00020cac */
      (*(code *)**(undefined4 **)local_10)(local_10);
    }
  }
                    /* try { // try from 00020cd7 to 00020cdb has its CatchHandler @ 00020ce1 */
  IfaceBond::~IfaceBond((IfaceBond *)(this + 0x94));
                    /* try { // try from 00020d08 to 00020d0c has its CatchHandler @ 00020d12 */
  IfaceLoopback::~IfaceLoopback((IfaceLoopback *)(this + 0x10));
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 4));
  return;
}


// ---- ~IfaceManager @ 00020d6c

/* IfaceManager::~IfaceManager() */

void __thiscall IfaceManager::~IfaceManager(IfaceManager *this)

{
  IfaceManager *local_10;
  
  *(undefined **)this = PTR_vtable_0002b428 + 8;
  if (this != (IfaceManager *)0xfffffec8) {
    local_10 = this + 0x3a8;
    while (this + 0x138 != local_10) {
      local_10 = local_10 + -0x9c;
                    /* try { // try from 00020dc3 to 00020dc4 has its CatchHandler @ 00020dca */
      (*(code *)**(undefined4 **)local_10)(local_10);
    }
  }
                    /* try { // try from 00020df5 to 00020df9 has its CatchHandler @ 00020dff */
  IfaceBond::~IfaceBond((IfaceBond *)(this + 0x94));
                    /* try { // try from 00020e26 to 00020e2a has its CatchHandler @ 00020e30 */
  IfaceLoopback::~IfaceLoopback((IfaceLoopback *)(this + 0x10));
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 4));
  operator_delete(this);
  return;
}


// ---- initialize @ 00020e8a

/* IfaceManager::initialize(bool) */

int __thiscall IfaceManager::initialize(IfaceManager *this,bool param_1)

{
  int iVar1;
  uint uVar2;
  string *psVar3;
  int *piVar4;
  uint local_44;
  allocator local_3c [16];
  string local_2c [24];
  int local_14;
  undefined1 local_d;
  
  local_d = param_1;
  if ((this[0x3a8] == (IfaceManager)0x0) || (param_1)) {
    std::allocator<char>::allocator();
                    /* try { // try from 00020edf to 00020ee3 has its CatchHandler @ 00020f2c */
    std::string::string(local_2c,"/etc/network/interfaces",local_3c);
                    /* try { // try from 00020eee to 00020ef2 has its CatchHandler @ 00020f01 */
    iVar1 = readIfacesFile(this,local_2c);
    local_14 = iVar1;
                    /* try { // try from 00020f22 to 00020f26 has its CatchHandler @ 00020f2c */
    std::string::~string(local_2c);
    std::allocator<char>::~allocator((allocator<char> *)local_3c);
    if (iVar1 != 0) {
      return local_14;
    }
    std::allocator<std::string>::allocator();
                    /* try { // try from 00020f89 to 00020f8d has its CatchHandler @ 00020f93 */
    std::vector<std::string,std::allocator<std::string>>::vector
              ((vector<std::string,std::allocator<std::string>> *)local_3c,(allocator *)local_2c);
    std::allocator<std::string>::~allocator((allocator<std::string> *)local_2c);
                    /* try { // try from 00020fd6 to 00021020 has its CatchHandler @ 00021098 */
    iVar1 = getConfiguredIfaces(this,local_3c);
    if (iVar1 == 0) {
      for (local_44 = 0; uVar2 = std::vector<std::string,std::allocator<std::string>>::size(),
          local_44 < uVar2; local_44 = local_44 + 1) {
        psVar3 = (string *)
                 std::vector<std::string,std::allocator<std::string>>::operator[]
                           ((vector<std::string,std::allocator<std::string>> *)local_3c,local_44);
        std::string::string(local_2c,psVar3);
                    /* try { // try from 0002102b to 0002102f has its CatchHandler @ 0002103e */
        piVar4 = (int *)getIfaceByName(this,local_2c);
                    /* try { // try from 0002105f to 0002107e has its CatchHandler @ 00021098 */
        std::string::~string(local_2c);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))(piVar4);
        }
      }
    }
    this[0x3a8] = (IfaceManager)0x1;
    std::vector<std::string,std::allocator<std::string>>::~vector
              ((vector<std::string,std::allocator<std::string>> *)local_3c);
  }
  return 0;
}


// ---- readIfacesFile @ 000210dc

/* IfaceManager::readIfacesFile(std::string) */

undefined4 IfaceManager::readIfacesFile(int param_1)

{
  char *__filename;
  FILE *__stream;
  char *__modes;
  undefined4 local_14;
  int local_10;
  
  __modes = "r";
  __filename = (char *)std::string::c_str();
  __stream = fopen(__filename,__modes);
  if (__stream == (FILE *)0x0) {
    local_14 = 0xfffffff7;
  }
  else {
    IfaceBond::readIfacesFile((IfaceBond *)(param_1 + 0x94),__stream);
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      (**(code **)(*(int *)(local_10 * 0x9c + param_1 + 0x138) + 0x18))
                (local_10 * 0x9c + param_1 + 0x138,__stream);
    }
    fclose(__stream);
    local_14 = 0;
  }
  return local_14;
}


// ---- writeIfacesFile @ 000211b2

/* IfaceManager::writeIfacesFile(std::string) */

undefined4 IfaceManager::writeIfacesFile(int param_1)

{
  char *__filename;
  FILE *__stream;
  char *__modes;
  undefined4 local_14;
  int local_10;
  
  __modes = "w";
  __filename = (char *)std::string::c_str();
  __stream = fopen(__filename,__modes);
  if (__stream == (FILE *)0x0) {
    printf("failed open for writing\n");
    local_14 = 0xffffff97;
  }
  else {
    fprintf(__stream,"######################################################################\n");
    fprintf(__stream,"# /etc/network/interfaces -- configuration file for ifup(8), ifdown(8)\n");
    fprintf(__stream,"#\n");
    fprintf(__stream,"# A \"#\" character in the very first column makes the rest of the line\n");
    fprintf(__stream,"# be ignored. Blank lines are ignored. Lines may be indented freely.\n");
    fprintf(__stream,"# A \"\\\" character at the very end of the line indicates the next line\n");
    fprintf(__stream,"# should be treated as a continuation of the current one.\n");
    fprintf(__stream,"#\n");
    fprintf(__stream,
            "# The \"pre-up\", \"up\", \"down\" and \"post-down\" options are valid for all\n");
    fprintf(__stream,"# interfaces, and may be specified multiple times. All other options\n");
    fprintf(__stream,"# may only be specified once.\n");
    fprintf(__stream,"#\n");
    fprintf(__stream,"# See the interfaces(5) manpage for information on what options are\n");
    fprintf(__stream,"# available.\n");
    fprintf(__stream,"######################################################################\n");
    IfaceLoopback::writeIfacesFile((IfaceLoopback *)(param_1 + 0x10),__stream);
    IfaceBond::writeIfacesFile((IfaceBond *)(param_1 + 0x94),__stream);
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      (**(code **)(*(int *)(local_10 * 0x9c + param_1 + 0x138) + 0x1c))
                (local_10 * 0x9c + param_1 + 0x138,__stream);
    }
    fclose(__stream);
    local_14 = 0;
  }
  return local_14;
}


// ---- writeCfgifacesFile @ 000213ea

/* IfaceManager::writeCfgifacesFile(std::string) */

undefined4 IfaceManager::writeCfgifacesFile(int param_1)

{
  char *__filename;
  FILE *__stream;
  char *__modes;
  undefined4 local_14;
  int local_10;
  
  __modes = "w";
  __filename = (char *)std::string::c_str();
  __stream = fopen(__filename,__modes);
  if (__stream == (FILE *)0x0) {
    printf("failed open for writing\n");
    local_14 = 0xffffff97;
  }
  else {
    fprintf(__stream,"#!/bin/sh\n");
    fprintf(__stream,"\n");
    fprintf(__stream,"iface=\"$1\"\n");
    fprintf(__stream,"if [ $iface = \"bond0\" ]; then\n");
    fprintf(__stream,"\tifnum=4\n");
    fprintf(__stream,"else\n");
    fprintf(__stream,"\tifnum=${iface#eth}\n");
    fprintf(__stream,"fi\n");
    fprintf(__stream,"\n");
    fprintf(__stream,"# iftype definitions are\n");
    fprintf(__stream,"#   0: ip v4 static\n");
    fprintf(__stream,"#   1: ip v4 dhcp\n");
    fprintf(__stream,"#   2: ip v6 static\n");
    fprintf(__stream,"#   3: ip v6 dhcp\n");
    fprintf(__stream,"\n");
    fprintf(__stream,"# We have four ethernet interfaces and one bonding interface. Each\n");
    fprintf(__stream,"# can be configured independently. Each array element corresponds\n");
    fprintf(__stream,"# to one interface. iftype[0] to iftype[3] corresponds to eth0 to\n");
    fprintf(__stream,"# eth3. iftype[4] is for bond0. For example, iftype[0]=1 means that\n");
    fprintf(__stream,"# eth0 uses ipv4 dhcp. The configuration scripts (putifaces.pl and\n");
    fprintf(__stream,"# getifaces.pl should set the each interface to the type requested\n");
    fprintf(__stream,"# by the UI. Note that the bonding interface allows only static\n");
    fprintf(__stream,"# methods (ipv4 static or ipv6 static). Hence, the iftype[4] can\n");
    fprintf(__stream,"# have either 0 or 2.\n");
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      (**(code **)(*(int *)(local_10 * 0x9c + param_1 + 0x138) + 0x20))
                (local_10 * 0x9c + param_1 + 0x138,__stream);
    }
    IfaceBond::writeCfgifacesFile((IfaceBond *)(param_1 + 0x94),__stream);
    fprintf(__stream,"\n");
    fprintf(__stream,"case ${iftype[$ifnum]} in\n");
    fprintf(__stream,"0) echo \"${iface}-ipv4-static\";;\n");
    fprintf(__stream,"1) echo \"${iface}-ipv4-dhcp\";;\n");
    fprintf(__stream,"2) echo \"${iface}-ipv6-static\";;\n");
    fprintf(__stream,"3) echo \"${iface}-ipv6-dhcp\";;\n");
    fprintf(__stream,"esac\n");
    fclose(__stream);
    local_14 = 0;
  }
  return local_14;
}


// ---- writeCfgglobalFile @ 0002175e

/* IfaceManager::writeCfgglobalFile(std::string) */

undefined4 IfaceManager::writeCfgglobalFile(IfaceManager *param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *__modes;
  undefined4 local_1158;
  int local_1154;
  allocator local_114c [16];
  string local_113c [28];
  int local_1120;
  char local_111c [4096];
  char local_11c [268];
  FILE *local_10;
  
  local_10 = (FILE *)0x0;
  local_10 = fopen("/etc/network/ifstate","r");
  if (local_10 == (FILE *)0x0) {
    perror("fopen");
    local_1158 = 0xfffffff7;
  }
  else {
    local_1120 = 0;
    while( true ) {
      pcVar2 = fgets(local_11c,0xff,local_10);
      if ((pcVar2 == (char *)0x0) || (0xf < local_1120)) break;
      iVar3 = local_1120 * 0x100;
      local_1120 = local_1120 + 1;
      strcpy(local_111c + iVar3,local_11c);
    }
    fclose(local_10);
    __modes = "w";
    pcVar2 = (char *)std::string::c_str();
    local_10 = fopen(pcVar2,__modes);
    if (local_10 == (FILE *)0x0) {
      perror("fopen");
      local_1158 = 0xffffff97;
    }
    else {
      std::allocator<char>::allocator();
                    /* try { // try from 0002189f to 000218a3 has its CatchHandler @ 000218a9 */
      std::string::string(local_113c,"DEVICES=",local_114c);
      std::allocator<char>::~allocator((allocator<char> *)local_114c);
      for (local_1154 = 0; local_1154 < local_1120; local_1154 = local_1154 + 1) {
        pcVar2 = strchr(local_111c + local_1154 * 0x100,0x3d);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
          iVar3 = strcmp(local_111c + local_1154 * 0x100,"lo");
          if (iVar3 != 0) {
                    /* try { // try from 0002197e to 00021a27 has its CatchHandler @ 00021b02 */
            bVar1 = std::operator!=(local_113c,"DEVICES=");
            if (bVar1) {
              std::string::operator+=(local_113c,",");
            }
            std::string::operator+=(local_113c,local_111c + local_1154 * 0x100);
          }
        }
      }
      bVar1 = std::operator==(local_113c,"DEVICES=");
      if (bVar1) {
        iVar3 = getManagementIface(param_1);
        if (iVar3 == 0) {
          std::string::operator+=(local_113c,"eth0");
        }
        else {
          IfaceBase::getName();
                    /* try { // try from 00021a39 to 00021a3d has its CatchHandler @ 00021a43 */
          std::string::operator+=(local_113c,(string *)local_114c);
                    /* try { // try from 00021a76 to 00021ae0 has its CatchHandler @ 00021b02 */
          std::string::~string((string *)local_114c);
        }
      }
      fprintf(local_10,"# DEVICES lists devices currently configured.\n");
      uVar4 = std::string::c_str();
      fprintf(local_10,"%s\n",uVar4);
      fclose(local_10);
      std::string::~string(local_113c);
      local_1158 = 0;
    }
  }
  return local_1158;
}


// ---- getIfaceByName @ 00021b42

/* IfaceManager::getIfaceByName(std::string) */

IfaceManager * __thiscall IfaceManager::getIfaceByName(IfaceManager *this,string *param_2)

{
  bool bVar1;
  IfaceManager *local_c;
  
  bVar1 = std::operator==(param_2,"lo");
  if (bVar1) {
    local_c = this + 0x10;
  }
  else {
    bVar1 = std::operator==(param_2,"bond0");
    if (bVar1) {
      local_c = this + 0x94;
    }
    else {
      bVar1 = std::operator==(param_2,"eth0");
      if (bVar1) {
        local_c = this + 0x138;
      }
      else {
        bVar1 = std::operator==(param_2,"eth1");
        if (bVar1) {
          local_c = this + 0x1d4;
        }
        else {
          bVar1 = std::operator==(param_2,"eth2");
          if (bVar1) {
            local_c = this + 0x270;
          }
          else {
            bVar1 = std::operator==(param_2,"eth3");
            if (bVar1) {
              local_c = this + 0x30c;
            }
            else {
              local_c = (IfaceManager *)0x0;
            }
          }
        }
      }
    }
  }
  return local_c;
}


// ---- getManagementIface @ 00021c4c

/* IfaceManager::getManagementIface() */

IfaceBase * __thiscall IfaceManager::getManagementIface(IfaceManager *this)

{
  int iVar1;
  uint uVar2;
  string *psVar3;
  IfaceBase *pIVar4;
  allocator local_5c [28];
  uint local_40;
  allocator local_3c [16];
  vector<std::string,std::allocator<std::string>> local_2c [27];
  char local_11;
  IfaceBase *local_10;
  
  local_10 = (IfaceBase *)0x0;
  local_11 = '\0';
  std::allocator<std::string>::allocator();
                    /* try { // try from 00021c85 to 00021c89 has its CatchHandler @ 00021c8f */
  std::vector<std::string,std::allocator<std::string>>::vector(local_2c,local_3c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_3c);
                    /* try { // try from 00021ccb to 00021d15 has its CatchHandler @ 00021e3c */
  iVar1 = getConfiguredIfaces(this,local_2c);
  if (iVar1 == 0) {
    local_40 = 0;
    while( true ) {
      uVar2 = std::vector<std::string,std::allocator<std::string>>::size();
      if (uVar2 <= local_40) break;
      psVar3 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[](local_2c,local_40);
      std::string::string((string *)local_3c,psVar3);
                    /* try { // try from 00021d20 to 00021d24 has its CatchHandler @ 00021d33 */
      pIVar4 = (IfaceBase *)getIfaceByName(this,local_3c);
      local_10 = pIVar4;
                    /* try { // try from 00021d57 to 00021d6f has its CatchHandler @ 00021e3c */
      std::string::~string((string *)local_3c);
      if (pIVar4 != (IfaceBase *)0x0) {
        iVar1 = IfaceBase::getPortType(local_10);
        if (iVar1 == 0) {
          local_11 = '\x01';
          break;
        }
      }
      local_40 = local_40 + 1;
    }
  }
  if (local_11 == '\0') {
    std::allocator<char>::allocator();
                    /* try { // try from 00021db5 to 00021db9 has its CatchHandler @ 00021dfc */
    std::string::string((string *)local_3c,"eth0",local_5c);
                    /* try { // try from 00021dc4 to 00021dc8 has its CatchHandler @ 00021dd1 */
    local_10 = (IfaceBase *)getIfaceByName(this,local_3c);
                    /* try { // try from 00021df2 to 00021df6 has its CatchHandler @ 00021dfc */
    std::string::~string((string *)local_3c);
    std::allocator<char>::~allocator((allocator<char> *)local_5c);
  }
  pIVar4 = local_10;
  std::vector<std::string,std::allocator<std::string>>::~vector(local_2c);
  return pIVar4;
}


// ---- getUpdateIfacesFile @ 00021e6a

/* IfaceManager::getUpdateIfacesFile() */

undefined1 __thiscall IfaceManager::getUpdateIfacesFile(IfaceManager *this)

{
  char cVar1;
  int local_10;
  undefined1 local_9;
  
  local_9 = 0;
  cVar1 = IfaceBase::getUpdateIfacesFile((IfaceBase *)(this + 0x10));
  if ((cVar1 != '\0') ||
     (cVar1 = IfaceBase::getUpdateIfacesFile((IfaceBase *)(this + 0x94)), cVar1 != '\0')) {
    local_9 = 1;
  }
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    cVar1 = IfaceBase::getUpdateIfacesFile((IfaceBase *)(this + local_10 * 0x9c + 0x138));
    if (cVar1 != '\0') {
      local_9 = 1;
    }
  }
  return local_9;
}


// ---- clearUpdateIfacesFile @ 00021f04

/* IfaceManager::clearUpdateIfacesFile() */

undefined4 __thiscall IfaceManager::clearUpdateIfacesFile(IfaceManager *this)

{
  int local_c;
  
  IfaceBase::clearUpdateIfacesFile((IfaceBase *)(this + 0x10));
  IfaceBase::clearUpdateIfacesFile((IfaceBase *)(this + 0x94));
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    IfaceBase::clearUpdateIfacesFile((IfaceBase *)(this + local_c * 0x9c + 0x138));
  }
  return 0;
}


// ---- restartDaemons @ 00021f82

/* IfaceManager::restartDaemons() */

undefined4 IfaceManager::restartDaemons(void)

{
  __pid_t _Var1;
  undefined4 local_14;
  uint local_10;
  __pid_t local_c;
  
  local_c = fork();
  if (local_c == -1) {
    perror("fork");
    syslog(3,"IfaceManager::restartDaemons: fork failed\n");
    local_14 = 0xffffffff;
  }
  else {
    if (local_c == 0) {
      execle("/usr/bin/restartdaemons","/usr/bin/restartdaemons",0,
             *(undefined4 *)PTR_environ_0002b42c);
                    /* WARNING: Subroutine does not return */
      exit(0x7f);
    }
    _Var1 = waitpid(local_c,(int *)&local_10,0);
    if (_Var1 == -1) {
      perror("waitpid");
      syslog(3,"IfaceManager::restartDaemons: waitpid failed\n");
    }
    if (((local_10 & 0x7f) != 0) || ((int)(local_10 & 0xff00) >> 8 != 0)) {
      syslog(3,"IfaceManager::restartDaemons: abnormal child process exit.\n");
    }
    local_14 = 0;
  }
  return local_14;
}


// ---- loadIPv6Module @ 00022082

/* IfaceManager::loadIPv6Module() */

undefined4 IfaceManager::loadIPv6Module(void)

{
  __pid_t _Var1;
  undefined4 local_14;
  uint local_10;
  __pid_t local_c;
  
  local_c = fork();
  if (local_c == -1) {
    perror("fork");
    syslog(3,"IfaceManager::loadIPv6Module: fork failed\n");
    local_14 = 0xffffffff;
  }
  else {
    if (local_c == 0) {
      execle("/usr/bin/load-ipv6","/usr/bin/load-ipv6",0,*(undefined4 *)PTR_environ_0002b42c);
                    /* WARNING: Subroutine does not return */
      exit(0x7f);
    }
    _Var1 = waitpid(local_c,(int *)&local_10,0);
    if (_Var1 == -1) {
      perror("waitpid");
      syslog(3,"IfaceManager::loadIPv6Module: waitpid failed\n");
    }
    if (((local_10 & 0x7f) != 0) || ((int)(local_10 & 0xff00) >> 8 != 0)) {
      syslog(3,"IfaceManager::loadIPv6Module: abnormal child process exit.\n");
    }
    local_14 = 0;
  }
  return local_14;
}


// ---- setupIfaces @ 00022182

/* IfaceManager::setupIfaces() */

int __thiscall IfaceManager::setupIfaces(IfaceManager *this)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  string *psVar7;
  int *piVar8;
  char *pcVar9;
  string local_8c [16];
  string local_7c [16];
  string local_6c [23];
  char local_55;
  uint local_54;
  int *local_50;
  allocator local_4c [16];
  string local_3c [28];
  int local_20;
  SymmSem local_1c [16];
  
  SymmSem::SymmSem(local_1c,0x6401);
                    /* try { // try from 000221b4 to 000221b8 has its CatchHandler @ 00022c11 */
  iVar5 = SymmSem::initialize();
  local_20 = iVar5;
  if (iVar5 != 0) {
    SymmSem::~SymmSem(local_1c);
    return iVar5;
  }
                    /* try { // try from 000221e9 to 00022207 has its CatchHandler @ 00022c11 */
  local_20 = SymmSem::lock();
  if (local_20 != 0) {
    SymmSem::deinitialize(SUB41(local_1c,0));
    iVar5 = local_20;
    SymmSem::~SymmSem(local_1c);
    return iVar5;
  }
                    /* try { // try from 0002222e to 00022232 has its CatchHandler @ 00022c11 */
  cVar3 = getUpdateIfacesFile(this);
  if (cVar3 != '\0') {
    std::allocator<char>::allocator();
                    /* try { // try from 00022262 to 00022266 has its CatchHandler @ 000222af */
    std::string::string(local_3c,"/etc/network/interfaces",local_4c);
                    /* try { // try from 00022271 to 00022275 has its CatchHandler @ 0002227b */
    writeIfacesFile(this,local_3c);
                    /* try { // try from 000222a5 to 000222a9 has its CatchHandler @ 000222af */
    std::string::~string(local_3c);
    std::allocator<char>::~allocator((allocator<char> *)local_4c);
                    /* try { // try from 000222ea to 000222ee has its CatchHandler @ 00022c11 */
    clearUpdateIfacesFile(this);
  }
  std::allocator<char>::allocator();
                    /* try { // try from 00022316 to 0002231a has its CatchHandler @ 00022363 */
  std::string::string((string *)local_4c,"/etc/network/cfgifaces",(allocator *)local_3c);
                    /* try { // try from 00022325 to 00022329 has its CatchHandler @ 0002232f */
  writeCfgifacesFile(this,local_4c);
                    /* try { // try from 00022359 to 0002235d has its CatchHandler @ 00022363 */
  std::string::~string((string *)local_4c);
  std::allocator<char>::~allocator((allocator<char> *)local_3c);
  std::allocator<std::string>::allocator();
                    /* try { // try from 000223b2 to 000223b6 has its CatchHandler @ 000223bc */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)local_4c,(allocator *)local_3c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_3c);
  local_50 = (int *)0x0;
                    /* try { // try from 00022402 to 0002244c has its CatchHandler @ 00022bee */
  iVar5 = getConfiguredIfaces(this,local_4c);
  if (iVar5 == 0) {
    local_54 = 0;
    while (uVar6 = std::vector<std::string,std::allocator<std::string>>::size(), local_54 < uVar6) {
      psVar7 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_4c,local_54);
      std::string::string(local_3c,psVar7);
                    /* try { // try from 00022457 to 0002245b has its CatchHandler @ 0002246d */
      piVar8 = (int *)getIfaceByName(this,local_3c);
      local_50 = piVar8;
                    /* try { // try from 0002249a to 00022523 has its CatchHandler @ 00022bee */
      std::string::~string(local_3c);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*local_50 + 0xc))(local_50);
      }
      local_54 = local_54 + 1;
    }
  }
  local_55 = '\0';
  cVar3 = IfaceBase::getConfiguring((IfaceBase *)(this + 0x94));
  if (cVar3 == '\0') goto LAB_0002261c;
  IfaceBase::saveSettingsToFile((IfaceBase *)(this + 0x94));
  bVar2 = false;
  pcVar9 = "ipv6";
  IfaceBase::getFamily();
  bVar1 = false;
                    /* try { // try from 00022535 to 00022575 has its CatchHandler @ 00022588 */
  bVar4 = std::operator==(local_3c,pcVar9);
  if (bVar4) {
LAB_0002257f:
    bVar2 = true;
  }
  else {
    pcVar9 = "ipv4-auto-ipv6";
    IfaceBase::getFamily();
    bVar1 = true;
    bVar4 = std::operator==(local_6c,pcVar9);
    if (bVar4) goto LAB_0002257f;
  }
  if (bVar1) {
                    /* try { // try from 000225d0 to 000225d4 has its CatchHandler @ 000225da */
    std::string::~string(local_6c);
  }
                    /* try { // try from 00022607 to 000226d6 has its CatchHandler @ 00022bee */
  std::string::~string(local_3c);
  if (bVar2) {
    local_55 = '\x01';
  }
LAB_0002261c:
  local_54 = 0;
  do {
    if (3 < (int)local_54) {
      if (local_55 != '\0') {
        loadIPv6Module();
      }
      cVar3 = IfaceBase::getConfiguring((IfaceBase *)(this + 0x94));
      if (cVar3 == '\0') {
        for (local_54 = 0; (int)local_54 < 4; local_54 = local_54 + 1) {
          IfaceBase::configureSelf((IfaceBase *)(this + local_54 * 0x9c + 0x138));
        }
      }
      else {
        IfaceBase::configureSelf((IfaceBase *)(this + 0x94));
        std::string::string(local_6c);
                    /* try { // try from 00022845 to 00022849 has its CatchHandler @ 00022a76 */
        std::string::string(local_3c);
                    /* try { // try from 00022861 to 00022903 has its CatchHandler @ 00022a42 */
        IfaceBase::getBonding((IfaceBase *)(this + 0x94),local_6c,local_3c);
        for (local_54 = 0; (int)local_54 < 4; local_54 = local_54 + 1) {
          cVar3 = IfaceBase::getLinkUp();
          if (cVar3 == '\0') {
            IfaceBase::configureSelf((IfaceBase *)(this + local_54 * 0x9c + 0x138));
          }
          else {
            bVar2 = false;
            psVar7 = local_6c;
            IfaceBase::getName();
            bVar1 = false;
                    /* try { // try from 00022915 to 0002296e has its CatchHandler @ 0002297f */
            bVar4 = std::operator!=(local_7c,psVar7);
            if (bVar4) {
              psVar7 = local_3c;
              IfaceBase::getName();
              bVar1 = true;
              bVar4 = std::operator!=(local_8c,psVar7);
              if (bVar4) {
                bVar2 = true;
              }
            }
            if (bVar1) {
                    /* try { // try from 000229cd to 000229d1 has its CatchHandler @ 000229d7 */
              std::string::~string(local_8c);
            }
                    /* try { // try from 00022a01 to 00022a34 has its CatchHandler @ 00022a42 */
            std::string::~string(local_7c);
            if (bVar2) {
              IfaceBase::configureSelf((IfaceBase *)(this + local_54 * 0x9c + 0x138));
            }
          }
        }
                    /* try { // try from 00022a6c to 00022a70 has its CatchHandler @ 00022a76 */
        std::string::~string(local_3c);
                    /* try { // try from 00022aa3 to 00022adc has its CatchHandler @ 00022bee */
        std::string::~string(local_6c);
      }
      std::allocator<char>::allocator();
                    /* try { // try from 00022b11 to 00022b15 has its CatchHandler @ 00022b5e */
      std::string::string(local_3c,"/etc/network/cfg-scripts/ifcfg-global",(allocator *)local_8c);
                    /* try { // try from 00022b20 to 00022b24 has its CatchHandler @ 00022b2a */
      writeCfgglobalFile(this,local_3c);
                    /* try { // try from 00022b54 to 00022b58 has its CatchHandler @ 00022b5e */
      std::string::~string(local_3c);
      std::allocator<char>::~allocator((allocator<char> *)local_8c);
                    /* try { // try from 00022b9d to 00022bb5 has its CatchHandler @ 00022bee */
      local_20 = SymmSem::unlock();
      SymmSem::deinitialize(SUB41(local_1c,0));
      iVar5 = local_20;
                    /* try { // try from 00022bc9 to 00022bcd has its CatchHandler @ 00022c11 */
      std::vector<std::string,std::allocator<std::string>>::~vector
                ((vector<std::string,std::allocator<std::string>> *)local_4c);
      SymmSem::~SymmSem(local_1c);
      return iVar5;
    }
    cVar3 = IfaceBase::getConfiguring((IfaceBase *)(this + local_54 * 0x9c + 0x138));
    if (cVar3 != '\0') {
      (**(code **)(*(int *)(this + local_54 * 0x9c + 0x138) + 0xc))(this + local_54 * 0x9c + 0x138);
      bVar2 = false;
      pcVar9 = "ipv6";
      IfaceBase::getFamily();
      bVar1 = false;
                    /* try { // try from 000226e8 to 0002273a has its CatchHandler @ 0002274d */
      bVar4 = std::operator==(local_6c,pcVar9);
      if (bVar4) {
LAB_00022744:
        bVar2 = true;
      }
      else {
        pcVar9 = "ipv4-auto-ipv6";
        IfaceBase::getFamily();
        bVar1 = true;
        bVar4 = std::operator==(local_3c,pcVar9);
        if (bVar4) goto LAB_00022744;
      }
      if (bVar1) {
                    /* try { // try from 00022795 to 00022799 has its CatchHandler @ 0002279f */
        std::string::~string(local_3c);
      }
                    /* try { // try from 000227cc to 0002283a has its CatchHandler @ 00022bee */
      std::string::~string(local_6c);
      if (bVar2) {
        local_55 = '\x01';
      }
    }
    local_54 = local_54 + 1;
  } while( true );
}


// ---- configureMgmtPortDHCPFromFrontPanel @ 00022c4e

/* IfaceManager::configureMgmtPortDHCPFromFrontPanel(bool) */

int __thiscall IfaceManager::configureMgmtPortDHCPFromFrontPanel(IfaceManager *this,bool param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  string *psVar4;
  IfaceBase *pIVar5;
  char *pcVar6;
  allocator *paVar7;
  int local_64;
  uint local_60;
  allocator local_5c [16];
  string local_4c [16];
  allocator local_3c [16];
  string local_2c [20];
  IfaceBase *local_18;
  int local_14;
  char local_d;
  
  local_d = param_1;
  local_64 = initialize(this,false);
  if (local_64 == 0) {
    local_18 = (IfaceBase *)0x0;
    local_14 = local_64;
    local_18 = (IfaceBase *)getManagementIface(this);
    if (local_18 == (IfaceBase *)0x0) {
      local_64 = -0x12e;
    }
    else {
      std::allocator<char>::allocator();
                    /* try { // try from 00022cda to 00022cde has its CatchHandler @ 00022d1e */
      std::string::string(local_2c,"ipv4",local_3c);
                    /* try { // try from 00022ce9 to 00022ced has its CatchHandler @ 00022cf3 */
      IfaceBase::setFamily(local_18,local_2c);
                    /* try { // try from 00022d14 to 00022d18 has its CatchHandler @ 00022d1e */
      std::string::~string(local_2c);
      std::allocator<char>::~allocator((allocator<char> *)local_3c);
      IfaceBase::setMethodStatic(local_18,false);
      std::allocator<char>::allocator();
                    /* try { // try from 00022d81 to 00022d85 has its CatchHandler @ 00022e44 */
      std::string::string((string *)local_3c,"none",(allocator *)local_2c);
      paVar7 = local_3c;
      std::allocator<char>::allocator();
                    /* try { // try from 00022dab to 00022daf has its CatchHandler @ 00022df1 */
      std::string::string(local_4c,"none",local_5c);
                    /* try { // try from 00022dbc to 00022dc0 has its CatchHandler @ 00022dc6 */
      IfaceBase::setBonding(local_18,0,local_4c,paVar7);
                    /* try { // try from 00022de7 to 00022deb has its CatchHandler @ 00022df1 */
      std::string::~string(local_4c);
      std::allocator<char>::~allocator((allocator<char> *)local_5c);
                    /* try { // try from 00022e3a to 00022e3e has its CatchHandler @ 00022e44 */
      std::string::~string((string *)local_3c);
      std::allocator<char>::~allocator((allocator<char> *)local_2c);
      IfaceBase::setLinkUp(local_18,true);
      IfaceBase::setAutoStart(local_18,true);
      IfaceBase::setPortType(local_18,0);
      IfaceBase::setAutoNegSpeedDuplex(local_18,true,100,1);
      IfaceBase::setConfiguring(local_18);
      IfaceBase::clearIPAccessList(local_18);
      if (local_d == '\0') {
        std::allocator<std::string>::allocator();
                    /* try { // try from 00022ef7 to 00022efb has its CatchHandler @ 00022f01 */
        std::vector<std::string,std::allocator<std::string>>::vector
                  ((vector<std::string,std::allocator<std::string>> *)local_5c,(allocator *)local_4c
                  );
        std::allocator<std::string>::~allocator((allocator<std::string> *)local_4c);
                    /* try { // try from 00022f3d to 00022fb4 has its CatchHandler @ 00023047 */
        iVar2 = getConfiguredIfaces(this,local_5c);
        if (iVar2 == 0) {
          for (local_60 = 0; uVar3 = std::vector<std::string,std::allocator<std::string>>::size(),
              local_60 < uVar3; local_60 = local_60 + 1) {
            pcVar6 = "eth0";
            psVar4 = (string *)
                     std::vector<std::string,std::allocator<std::string>>::operator[]
                               ((vector<std::string,std::allocator<std::string>> *)local_5c,local_60
                               );
            bVar1 = std::operator!=(psVar4,pcVar6);
            if (bVar1) {
              psVar4 = (string *)
                       std::vector<std::string,std::allocator<std::string>>::operator[]
                                 ((vector<std::string,std::allocator<std::string>> *)local_5c,
                                  local_60);
              std::string::string(local_4c,psVar4);
                    /* try { // try from 00022fbf to 00022fc3 has its CatchHandler @ 00022fd2 */
              pIVar5 = (IfaceBase *)getIfaceByName(this,local_4c);
              local_18 = pIVar5;
                    /* try { // try from 00022ff3 to 00023039 has its CatchHandler @ 00023047 */
              std::string::~string(local_4c);
              if (pIVar5 != (IfaceBase *)0x0) {
                IfaceBase::setLinkUp(local_18,false);
                IfaceBase::setAutoStart(local_18,false);
                IfaceBase::setConfiguring(local_18);
                IfaceBase::clearIPAccessList(local_18);
              }
            }
          }
        }
        std::vector<std::string,std::allocator<std::string>>::~vector
                  ((vector<std::string,std::allocator<std::string>> *)local_5c);
      }
      local_64 = setupIfaces(this);
    }
  }
  return local_64;
}


// ---- configureMgmtPortStaticFromFrontPanel @ 00023094

/* IfaceManager::configureMgmtPortStaticFromFrontPanel(std::string, std::string, std::string, bool)
    */

int __thiscall
IfaceManager::configureMgmtPortStaticFromFrontPanel
          (IfaceManager *this,undefined4 param_2,undefined4 param_3,string *param_4,char param_5)

{
  bool bVar1;
  char *pcVar2;
  char *param2;
  int iVar3;
  uint uVar4;
  string *psVar5;
  IfaceBase *pIVar6;
  allocator *paVar7;
  int local_f4;
  uint local_f0;
  allocator local_ec [16];
  string local_dc [16];
  allocator local_cc [16];
  string local_bc [28];
  IfaceBase *local_a0;
  char local_9c [136];
  int local_14;
  char local_d;
  
  local_d = param_5;
  local_f4 = initialize(this,false);
  if (local_f4 == 0) {
    local_a0 = (IfaceBase *)0x0;
    local_14 = local_f4;
    local_a0 = (IfaceBase *)getManagementIface(this);
    if (local_a0 == (IfaceBase *)0x0) {
      local_f4 = -0x12e;
    }
    else {
      std::allocator<char>::allocator();
                    /* try { // try from 0002313b to 0002313f has its CatchHandler @ 00023194 */
      std::string::string(local_bc,"ipv4",local_cc);
                    /* try { // try from 00023150 to 00023154 has its CatchHandler @ 0002315a */
      IfaceBase::setFamily(local_a0,local_bc);
                    /* try { // try from 0002318a to 0002318e has its CatchHandler @ 00023194 */
      std::string::~string(local_bc);
      std::allocator<char>::~allocator((allocator<char> *)local_cc);
      IfaceBase::setMethodStatic(local_a0,true);
      std::allocator<char>::allocator();
                    /* try { // try from 00023215 to 00023219 has its CatchHandler @ 00023314 */
      std::string::string((string *)local_cc,"none",(allocator *)local_bc);
      paVar7 = local_cc;
      std::allocator<char>::allocator();
                    /* try { // try from 0002324b to 0002324f has its CatchHandler @ 000232a6 */
      std::string::string(local_dc,"none",local_ec);
                    /* try { // try from 00023262 to 00023266 has its CatchHandler @ 0002326c */
      IfaceBase::setBonding(local_a0,0,local_dc,paVar7);
                    /* try { // try from 0002329c to 000232a0 has its CatchHandler @ 000232a6 */
      std::string::~string(local_dc);
      std::allocator<char>::~allocator((allocator<char> *)local_ec);
                    /* try { // try from 0002330a to 0002330e has its CatchHandler @ 00023314 */
      std::string::~string((string *)local_cc);
      std::allocator<char>::~allocator((allocator<char> *)local_bc);
      IfaceBase::setLinkUp(local_a0,true);
      IfaceBase::setAutoStart(local_a0,true);
      pcVar2 = (char *)std::string::c_str();
      param2 = (char *)std::string::c_str();
      sprintf(local_9c,"%s/%s",param2,pcVar2);
      std::allocator<char>::allocator();
                    /* try { // try from 000233df to 000233e3 has its CatchHandler @ 00023438 */
      std::string::string((string *)local_ec,local_9c,(allocator *)local_dc);
                    /* try { // try from 000233f4 to 000233f8 has its CatchHandler @ 000233fe */
      IfaceBase::setIPAddrMask(local_a0,local_ec);
                    /* try { // try from 0002342e to 00023432 has its CatchHandler @ 00023438 */
      std::string::~string((string *)local_ec);
      std::allocator<char>::~allocator((allocator<char> *)local_dc);
      std::string::string((string *)local_ec,param_4);
                    /* try { // try from 0002349e to 000234a2 has its CatchHandler @ 000234a8 */
      IfaceBase::setGateway(local_a0,local_ec);
      std::string::~string((string *)local_ec);
      IfaceBase::setPortType(local_a0,0);
      IfaceBase::setAutoNegSpeedDuplex(local_a0,true,100,1);
      IfaceBase::setConfiguring(local_a0);
      IfaceBase::clearIPAccessList(local_a0);
      if (local_d == '\0') {
        std::allocator<std::string>::allocator();
                    /* try { // try from 00023562 to 00023566 has its CatchHandler @ 0002356c */
        std::vector<std::string,std::allocator<std::string>>::vector
                  ((vector<std::string,std::allocator<std::string>> *)local_ec,(allocator *)local_dc
                  );
        std::allocator<std::string>::~allocator((allocator<std::string> *)local_dc);
                    /* try { // try from 000235bd to 0002364c has its CatchHandler @ 0002370c */
        iVar3 = getConfiguredIfaces(this,local_ec);
        if (iVar3 == 0) {
          for (local_f0 = 0; uVar4 = std::vector<std::string,std::allocator<std::string>>::size(),
              local_f0 < uVar4; local_f0 = local_f0 + 1) {
            pcVar2 = "eth0";
            psVar5 = (string *)
                     std::vector<std::string,std::allocator<std::string>>::operator[]
                               ((vector<std::string,std::allocator<std::string>> *)local_ec,local_f0
                               );
            bVar1 = std::operator!=(psVar5,pcVar2);
            if (bVar1) {
              psVar5 = (string *)
                       std::vector<std::string,std::allocator<std::string>>::operator[]
                                 ((vector<std::string,std::allocator<std::string>> *)local_ec,
                                  local_f0);
              std::string::string(local_dc,psVar5);
                    /* try { // try from 0002365a to 0002365e has its CatchHandler @ 00023676 */
              pIVar6 = (IfaceBase *)getIfaceByName(this,local_dc);
              local_a0 = pIVar6;
                    /* try { // try from 000236a6 to 000236fb has its CatchHandler @ 0002370c */
              std::string::~string(local_dc);
              if (pIVar6 != (IfaceBase *)0x0) {
                IfaceBase::setLinkUp(local_a0,false);
                IfaceBase::setAutoStart(local_a0,false);
                IfaceBase::setConfiguring(local_a0);
                IfaceBase::clearIPAccessList(local_a0);
              }
            }
          }
        }
        std::vector<std::string,std::allocator<std::string>>::~vector
                  ((vector<std::string,std::allocator<std::string>> *)local_ec);
      }
      local_f4 = setupIfaces(this);
    }
  }
  return local_f4;
}


// ---- configureMgmtPortIPv6AutoFromFrontPanel @ 00023772

/* IfaceManager::configureMgmtPortIPv6AutoFromFrontPanel(bool) */

int __thiscall
IfaceManager::configureMgmtPortIPv6AutoFromFrontPanel(IfaceManager *this,bool param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  string *psVar4;
  IfaceBase *pIVar5;
  char *pcVar6;
  allocator *paVar7;
  int local_114;
  uint local_110;
  allocator local_10c [16];
  string local_fc [16];
  allocator local_ec [16];
  allocator local_dc [16];
  vector<std::string,std::allocator<std::string>> local_cc [28];
  uint local_b0;
  char local_ac [128];
  IfaceBase local_2c [20];
  IfaceBase *local_18;
  int local_14;
  char local_d;
  
  local_d = param_1;
  local_114 = initialize(this,false);
  if (local_114 == 0) {
    local_18 = (IfaceBase *)0x0;
    local_14 = local_114;
    local_18 = (IfaceBase *)getManagementIface(this);
    if (local_18 == (IfaceBase *)0x0) {
      local_114 = -0x12e;
    }
    else {
      IfaceBase::getIPv6EUI64Address(local_2c);
                    /* try { // try from 00023803 to 00023807 has its CatchHandler @ 00023eeb */
      bVar1 = std::operator==((string *)local_2c,"none");
      if (bVar1) {
        std::string::~string((string *)local_2c);
        local_114 = -0x12e;
      }
      else {
                    /* try { // try from 00023838 to 0002385d has its CatchHandler @ 00023eeb */
        local_b0 = std::string::find((char)local_2c,0x2d);
        std::string::copy((char *)local_2c,(uint)local_ac,local_b0);
        local_ac[local_b0] = '\0';
        std::allocator<std::string>::allocator();
                    /* try { // try from 00023893 to 00023897 has its CatchHandler @ 0002389d */
        std::vector<std::string,std::allocator<std::string>>::vector(local_cc,local_dc);
        std::allocator<std::string>::~allocator((allocator<std::string> *)local_dc);
        std::allocator<char>::allocator();
                    /* try { // try from 00023905 to 00023909 has its CatchHandler @ 0002395f */
        std::string::string((string *)local_dc,local_ac,local_ec);
                    /* try { // try from 0002391b to 0002391f has its CatchHandler @ 00023925 */
        std::vector<std::string,std::allocator<std::string>>::push_back(local_cc,(string *)local_dc)
        ;
                    /* try { // try from 00023955 to 00023959 has its CatchHandler @ 0002395f */
        std::string::~string((string *)local_dc);
        std::allocator<char>::~allocator((allocator<char> *)local_ec);
        std::allocator<char>::allocator();
                    /* try { // try from 000239c7 to 000239cb has its CatchHandler @ 00023a1d */
        std::string::string((string *)local_ec,"ipv6",local_dc);
                    /* try { // try from 000239d9 to 000239dd has its CatchHandler @ 000239e3 */
        IfaceBase::setFamily(local_18,local_ec);
                    /* try { // try from 00023a13 to 00023a17 has its CatchHandler @ 00023a1d */
        std::string::~string((string *)local_ec);
        std::allocator<char>::~allocator((allocator<char> *)local_dc);
                    /* try { // try from 00023a60 to 00023a64 has its CatchHandler @ 00023ec5 */
        IfaceBase::setMethodStatic(local_18,true);
        std::allocator<char>::allocator();
                    /* try { // try from 00023a92 to 00023a96 has its CatchHandler @ 00023b8e */
        std::string::string((string *)local_ec,"none",local_dc);
        paVar7 = local_ec;
        std::allocator<char>::allocator();
                    /* try { // try from 00023ac8 to 00023acc has its CatchHandler @ 00023b20 */
        std::string::string(local_fc,"none",local_10c);
                    /* try { // try from 00023adc to 00023ae0 has its CatchHandler @ 00023ae6 */
        IfaceBase::setBonding(local_18,0,local_fc,paVar7);
                    /* try { // try from 00023b16 to 00023b1a has its CatchHandler @ 00023b20 */
        std::string::~string(local_fc);
        std::allocator<char>::~allocator((allocator<char> *)local_10c);
                    /* try { // try from 00023b84 to 00023b88 has its CatchHandler @ 00023b8e */
        std::string::~string((string *)local_ec);
        std::allocator<char>::~allocator((allocator<char> *)local_dc);
                    /* try { // try from 00023bd1 to 00023bfe has its CatchHandler @ 00023ec5 */
        IfaceBase::setLinkUp(local_18,true);
        IfaceBase::setAutoStart(local_18,true);
        std::vector<std::string,std::allocator<std::string>>::vector(local_10c);
                    /* try { // try from 00023c0c to 00023c10 has its CatchHandler @ 00023c16 */
        IfaceBase::setIPv6AddrMaskList(local_18,local_10c);
                    /* try { // try from 00023c49 to 00023c8a has its CatchHandler @ 00023ec5 */
        std::vector<std::string,std::allocator<std::string>>::~vector
                  ((vector<std::string,std::allocator<std::string>> *)local_10c);
        IfaceBase::setPortType(local_18,0);
        IfaceBase::setAutoNegSpeedDuplex(local_18,true,100,1);
        IfaceBase::setConfiguring(local_18);
        IfaceBase::clearIPv6AccessList(local_18);
        if (local_d == '\0') {
          std::allocator<std::string>::allocator();
                    /* try { // try from 00023cbb to 00023cbf has its CatchHandler @ 00023cc5 */
          std::vector<std::string,std::allocator<std::string>>::vector
                    ((vector<std::string,std::allocator<std::string>> *)local_10c,
                     (allocator *)local_fc);
          std::allocator<std::string>::~allocator((allocator<std::string> *)local_fc);
                    /* try { // try from 00023d0d to 00023d9c has its CatchHandler @ 00023e4a */
          iVar2 = getConfiguredIfaces(this,local_10c);
          if (iVar2 == 0) {
            for (local_110 = 0; uVar3 = std::vector<std::string,std::allocator<std::string>>::size()
                , local_110 < uVar3; local_110 = local_110 + 1) {
              pcVar6 = "eth0";
              psVar4 = (string *)
                       std::vector<std::string,std::allocator<std::string>>::operator[]
                                 ((vector<std::string,std::allocator<std::string>> *)local_10c,
                                  local_110);
              bVar1 = std::operator!=(psVar4,pcVar6);
              if (bVar1) {
                psVar4 = (string *)
                         std::vector<std::string,std::allocator<std::string>>::operator[]
                                   ((vector<std::string,std::allocator<std::string>> *)local_10c,
                                    local_110);
                std::string::string(local_fc,psVar4);
                    /* try { // try from 00023daa to 00023dae has its CatchHandler @ 00023dc0 */
                pIVar5 = (IfaceBase *)getIfaceByName(this,local_fc);
                local_18 = pIVar5;
                    /* try { // try from 00023df0 to 00023e39 has its CatchHandler @ 00023e4a */
                std::string::~string(local_fc);
                if (pIVar5 != (IfaceBase *)0x0) {
                  IfaceBase::setLinkUp(local_18,false);
                  IfaceBase::setAutoStart(local_18,false);
                  IfaceBase::setConfiguring(local_18);
                  IfaceBase::clearIPv6AccessList(local_18);
                }
              }
            }
          }
                    /* try { // try from 00023e7a to 00023e8c has its CatchHandler @ 00023ec5 */
          std::vector<std::string,std::allocator<std::string>>::~vector
                    ((vector<std::string,std::allocator<std::string>> *)local_10c);
        }
        local_114 = setupIfaces(this);
                    /* try { // try from 00023ea0 to 00023ea4 has its CatchHandler @ 00023eeb */
        std::vector<std::string,std::allocator<std::string>>::~vector(local_cc);
        std::string::~string((string *)local_2c);
      }
    }
  }
  return local_114;
}


// ---- setUserDNSServers @ 00023f28

/* IfaceManager::setUserDNSServers(std::vector<std::string, std::allocator<std::string > >) */

int __thiscall
IfaceManager::setUserDNSServers
          (IfaceManager *this,vector<std::string,std::allocator<std::string>> *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  string *psVar5;
  IfaceBase *pIVar6;
  int local_f0;
  char local_ec [128];
  string local_6c [16];
  string local_5c [20];
  uint local_48;
  char local_42;
  byte local_41;
  IfaceBase *local_40;
  allocator local_3c [16];
  vector<std::string,std::allocator<std::string>> local_2c [24];
  uint local_14;
  FILE *local_10;
  
  iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
  if (iVar2 == 0) {
    unlink("/etc/resolv.user");
    local_f0 = 0;
  }
  else {
    local_10 = fopen("/etc/resolv.user","w");
    if (local_10 == (FILE *)0x0) {
      local_f0 = -0xc9;
    }
    else {
      local_14 = 0;
      while (uVar3 = std::vector<std::string,std::allocator<std::string>>::size(), local_14 < uVar3)
      {
        std::vector<std::string,std::allocator<std::string>>::operator[](param_2,local_14);
        pcVar4 = (char *)std::string::c_str();
        fprintf(local_10,"nameserver %s\n",pcVar4);
        local_14 = local_14 + 1;
      }
      fclose(local_10);
      local_f0 = initialize(this,false);
      if (local_f0 == 0) {
        local_14 = local_f0;
        std::allocator<std::string>::allocator();
                    /* try { // try from 00024046 to 0002404a has its CatchHandler @ 00024050 */
        std::vector<std::string,std::allocator<std::string>>::vector(local_2c,local_3c);
        std::allocator<std::string>::~allocator((allocator<std::string> *)local_3c);
                    /* try { // try from 00024098 to 000240ba has its CatchHandler @ 000242bc */
        iVar2 = getConfiguredIfaces(this,local_2c);
        if (iVar2 == 0) {
          local_40 = (IfaceBase *)0x0;
          std::string::string((string *)local_3c);
          local_42 = '\0';
          local_48 = 0;
                    /* try { // try from 000240d0 to 000240fc has its CatchHandler @ 0002426f */
          while (uVar3 = std::vector<std::string,std::allocator<std::string>>::size(),
                local_48 < uVar3) {
            psVar5 = (string *)
                     std::vector<std::string,std::allocator<std::string>>::operator[]
                               (local_2c,local_48);
            std::string::string(local_5c,psVar5);
                    /* try { // try from 00024107 to 0002410b has its CatchHandler @ 0002411d */
            pIVar6 = (IfaceBase *)getIfaceByName(this,local_5c);
            local_40 = pIVar6;
                    /* try { // try from 0002414a to 00024195 has its CatchHandler @ 0002426f */
            std::string::~string(local_5c);
            if (((pIVar6 != (IfaceBase *)0x0) && (cVar1 = IfaceBase::getLinkUp(), cVar1 != '\0')) &&
               (iVar2 = IfaceBase::getPortType(local_40), iVar2 == 0)) {
              IfaceBase::getName();
                    /* try { // try from 000241a1 to 000241a5 has its CatchHandler @ 000241ab */
              std::string::operator=((string *)local_3c,local_6c);
                    /* try { // try from 000241d8 to 00024269 has its CatchHandler @ 0002426f */
              std::string::~string(local_6c);
              local_41 = IfaceBase::getMethodStatic(local_40);
              local_41 = local_41 ^ 1;
              local_42 = '\x01';
              break;
            }
            local_48 = local_48 + 1;
          }
          if (local_42 != '\0') {
            if (local_41 == 0) {
              strcpy(local_ec,"/usr/bin/genresolvconf -d");
            }
            else {
              pcVar4 = (char *)std::string::c_str();
              sprintf(local_ec,"/usr/bin/genresolvconf %s",pcVar4);
            }
            system(local_ec);
          }
                    /* try { // try from 00024299 to 0002429d has its CatchHandler @ 000242bc */
          std::string::~string((string *)local_3c);
        }
        std::vector<std::string,std::allocator<std::string>>::~vector(local_2c);
        local_f0 = 0;
      }
    }
  }
  return local_f0;
}


// ---- getUserDNSServers @ 000242f8

/* IfaceManager::getUserDNSServers(std::vector<std::string, std::allocator<std::string > >&) */

undefined4 __thiscall IfaceManager::getUserDNSServers(IfaceManager *this,vector *param_1)

{
  char *pcVar1;
  int iVar2;
  allocator local_15c [16];
  string local_14c [16];
  char local_13c [32];
  char local_11c [268];
  FILE *local_10;
  
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)param_1);
  local_10 = fopen("/etc/resolv.user","r");
  if (local_10 != (FILE *)0x0) {
    while (pcVar1 = fgets(local_11c,0xff,local_10), pcVar1 != (char *)0x0) {
      iVar2 = isspace((int)local_11c[0]);
      if (((iVar2 == 0) && (local_11c[0] != '#')) &&
         (iVar2 = sscanf(local_11c,"nameserver %s",local_13c), iVar2 != 0)) {
        std::allocator<char>::allocator();
                    /* try { // try from 000243e1 to 000243e5 has its CatchHandler @ 00024437 */
        std::string::string(local_14c,local_13c,local_15c);
                    /* try { // try from 000243f3 to 000243f7 has its CatchHandler @ 000243fd */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  ((vector<std::string,std::allocator<std::string>> *)param_1,local_14c);
                    /* try { // try from 0002442d to 00024431 has its CatchHandler @ 00024437 */
        std::string::~string(local_14c);
        std::allocator<char>::~allocator((allocator<char> *)local_15c);
      }
    }
    fclose(local_10);
  }
  return 0;
}


// ---- isIfaceConfigured @ 000244a6

/* IfaceManager::isIfaceConfigured(std::string) */

undefined1 __thiscall IfaceManager::isIfaceConfigured(IfaceManager *this,string *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  string *psVar4;
  uint local_34;
  undefined1 local_2d;
  allocator local_2c [16];
  vector<std::string,std::allocator<std::string>> local_1c [16];
  
  std::allocator<std::string>::allocator();
                    /* try { // try from 000244d4 to 000244d8 has its CatchHandler @ 000244de */
  std::vector<std::string,std::allocator<std::string>>::vector(local_1c,local_2c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_2c);
                    /* try { // try from 0002451a to 0002451e has its CatchHandler @ 000245ad */
  iVar2 = getConfiguredIfaces(this,local_1c);
  if (iVar2 == 0) {
    local_2d = 0;
    local_34 = 0;
    while( true ) {
                    /* try { // try from 00024553 to 0002457a has its CatchHandler @ 000245ad */
      uVar3 = std::vector<std::string,std::allocator<std::string>>::size();
      if (uVar3 <= local_34) break;
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[](local_1c,local_34);
      bVar1 = std::operator==(param_2,psVar4);
      if (bVar1) {
        local_2d = 1;
        break;
      }
      local_34 = local_34 + 1;
    }
    std::vector<std::string,std::allocator<std::string>>::~vector(local_1c);
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::~vector(local_1c);
    local_2d = 0;
  }
  return local_2d;
}


// ---- getNumberOfUpIfaces @ 000245da

/* IfaceManager::getNumberOfUpIfaces() */

int __thiscall IfaceManager::getNumberOfUpIfaces(IfaceManager *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  string *psVar4;
  int local_3c;
  uint local_38;
  int local_34;
  allocator local_2c [16];
  vector<std::string,std::allocator<std::string>> local_1c [16];
  
  std::allocator<std::string>::allocator();
                    /* try { // try from 00024608 to 0002460c has its CatchHandler @ 00024612 */
  std::vector<std::string,std::allocator<std::string>>::vector(local_1c,local_2c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_2c);
                    /* try { // try from 0002464e to 00024652 has its CatchHandler @ 00024742 */
  iVar2 = getConfiguredIfaces(this,local_1c);
  if (iVar2 == 0) {
    local_34 = 0;
    local_38 = 0;
    while( true ) {
                    /* try { // try from 00024691 to 000246bd has its CatchHandler @ 00024742 */
      uVar3 = std::vector<std::string,std::allocator<std::string>>::size();
      if (uVar3 <= local_38) break;
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[](local_1c,local_38);
      std::string::string((string *)local_2c,psVar4);
                    /* try { // try from 000246c8 to 000246cc has its CatchHandler @ 000246db */
      iVar2 = getIfaceByName(this,local_2c);
                    /* try { // try from 000246fc to 00024714 has its CatchHandler @ 00024742 */
      std::string::~string((string *)local_2c);
      if (iVar2 != 0) {
        cVar1 = IfaceBase::getLinkUp();
        if (cVar1 != '\0') {
          local_34 = local_34 + 1;
        }
      }
      local_38 = local_38 + 1;
    }
    std::vector<std::string,std::allocator<std::string>>::~vector(local_1c);
    local_3c = local_34;
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::~vector(local_1c);
    local_3c = 0;
  }
  return local_3c;
}


// ---- getConfiguredEtherIfaces @ 00024770

/* IfaceManager::getConfiguredEtherIfaces(int*, int*, int&) */

int __thiscall
IfaceManager::getConfiguredEtherIfaces(IfaceManager *this,int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  string *psVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int local_80;
  string local_7c [16];
  string local_6c [16];
  string local_5c [28];
  uint local_40;
  IfaceBase *local_3c;
  int local_38;
  int local_34;
  int local_30;
  allocator local_2c [16];
  vector<std::string,std::allocator<std::string>> local_1c [16];
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    local_80 = -2;
  }
  else {
    std::allocator<std::string>::allocator();
                    /* try { // try from 000247b6 to 000247ba has its CatchHandler @ 000247c0 */
    std::vector<std::string,std::allocator<std::string>>::vector(local_1c,local_2c);
    std::allocator<std::string>::~allocator((allocator<std::string> *)local_2c);
                    /* try { // try from 000247fc to 00024800 has its CatchHandler @ 00024b42 */
    local_80 = getConfiguredIfaces(this,local_1c);
    if (local_80 == 0) {
      for (local_34 = 0; local_34 < 4; local_34 = local_34 + 1) {
        param_2[local_34] = 0;
      }
      *param_3 = 0;
      local_3c = (IfaceBase *)0x0;
      local_40 = 0;
      local_30 = 0;
      while( true ) {
                    /* try { // try from 0002486d to 000248a0 has its CatchHandler @ 00024b42 */
        uVar3 = std::vector<std::string,std::allocator<std::string>>::size();
        if (uVar3 <= local_40) break;
        bVar1 = false;
        psVar4 = (string *)
                 std::vector<std::string,std::allocator<std::string>>::operator[](local_1c,local_40)
        ;
        std::string::string((string *)local_2c,psVar4);
                    /* try { // try from 000248ab to 000248c6 has its CatchHandler @ 000248d7 */
        local_3c = (IfaceBase *)getIfaceByName(this,local_2c);
        if (local_3c != (IfaceBase *)0x0) {
          cVar2 = IfaceBase::getLinkUp();
          if (cVar2 != '\0') {
            bVar1 = true;
          }
        }
                    /* try { // try from 000248fb to 0002491e has its CatchHandler @ 00024b42 */
        std::string::~string((string *)local_2c);
        if (bVar1) {
          IfaceBase::getName();
                    /* try { // try from 00024929 to 00024959 has its CatchHandler @ 00024af7 */
          pcVar5 = (char *)std::string::c_str();
          iVar6 = strncmp("bond",pcVar5,4);
          if (iVar6 == 0) {
            std::string::string(local_6c);
                    /* try { // try from 00024964 to 00024968 has its CatchHandler @ 00024a4d */
            std::string::string(local_7c);
                    /* try { // try from 0002497a to 000249e7 has its CatchHandler @ 00024a22 */
            IfaceBase::getBonding(local_3c,local_6c,local_7c);
            piVar8 = &local_38;
            pcVar7 = "eth%d";
            pcVar5 = (char *)std::string::c_str();
            sscanf(pcVar5,pcVar7,piVar8);
            param_2[local_38] = 1;
            if (param_1[local_38] != 0) {
              *param_3 = *param_3 + 1;
            }
            piVar8 = &local_38;
            pcVar7 = "eth%d";
            pcVar5 = (char *)std::string::c_str();
            sscanf(pcVar5,pcVar7,piVar8);
            param_2[local_38] = 1;
            if (param_1[local_38] != 0) {
              *param_3 = *param_3 + 1;
            }
                    /* try { // try from 00024a43 to 00024a47 has its CatchHandler @ 00024a4d */
            std::string::~string(local_7c);
                    /* try { // try from 00024a71 to 00024abc has its CatchHandler @ 00024af7 */
            std::string::~string(local_6c);
          }
          else {
            pcVar5 = (char *)std::string::c_str();
            iVar6 = strncmp("eth",pcVar5,3);
            if (iVar6 == 0) {
              piVar8 = &local_38;
              pcVar7 = "eth%d";
              pcVar5 = (char *)std::string::c_str();
              sscanf(pcVar5,pcVar7,piVar8);
              param_2[local_38] = 1;
              if (param_1[local_38] != 0) {
                *param_3 = *param_3 + 1;
              }
            }
          }
                    /* try { // try from 00024b18 to 00024b1c has its CatchHandler @ 00024b42 */
          std::string::~string(local_5c);
        }
        local_40 = local_40 + 1;
      }
      std::vector<std::string,std::allocator<std::string>>::~vector(local_1c);
      local_80 = 0;
    }
    else {
      local_30 = local_80;
      std::vector<std::string,std::allocator<std::string>>::~vector(local_1c);
    }
  }
  return local_80;
}


// ---- getAllIfaces @ 00024b70

/* IfaceManager::getAllIfaces() */

undefined4 __thiscall IfaceManager::getAllIfaces(IfaceManager *this)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_150;
  allocator local_14c [16];
  string local_13c [24];
  char *local_124;
  char *local_120;
  char local_11c [268];
  FILE *local_10;
  
  local_10 = fopen("/proc/net/dev","r");
  if (local_10 == (FILE *)0x0) {
    local_150 = 0xfffffff7;
  }
  else {
    while( true ) {
      pcVar1 = fgets(local_11c,0xff,local_10);
      if (pcVar1 == (char *)0x0) break;
      local_120 = strchr(local_11c,0x3a);
      if (local_120 != (char *)0x0) {
        local_124 = local_11c;
        while( true ) {
          iVar2 = isspace((int)*local_124);
          if (iVar2 == 0) break;
          local_124 = local_124 + 1;
        }
        *local_120 = '\0';
        std::allocator<char>::allocator();
                    /* try { // try from 00024c61 to 00024c65 has its CatchHandler @ 00024cbb */
        std::string::string(local_13c,local_124,local_14c);
                    /* try { // try from 00024c77 to 00024c7b has its CatchHandler @ 00024c81 */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  ((vector<std::string,std::allocator<std::string>> *)(this + 4),local_13c);
                    /* try { // try from 00024cb1 to 00024cb5 has its CatchHandler @ 00024cbb */
        std::string::~string(local_13c);
        std::allocator<char>::~allocator((allocator<char> *)local_14c);
      }
    }
    fclose(local_10);
    local_150 = 0;
  }
  return local_150;
}


// ---- getConfiguredIfaces @ 00024d2a

/* IfaceManager::getConfiguredIfaces(std::vector<std::string, std::allocator<std::string > >&) */

undefined4 __thiscall IfaceManager::getConfiguredIfaces(IfaceManager *this,vector *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_250;
  allocator local_24c [16];
  string local_23c [24];
  char *local_224;
  char *local_220;
  char local_21c [256];
  char local_11c [268];
  FILE *local_10;
  
  local_10 = fopen("/etc/network/cfg-scripts/ifcfg-global","r");
  if (local_10 == (FILE *)0x0) {
    local_250 = 0xfffffff7;
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::clear
              ((vector<std::string,std::allocator<std::string>> *)param_1);
    do {
      do {
        pcVar1 = fgets(local_11c,0xff,local_10);
        if (pcVar1 == (char *)0x0) goto LAB_00025013;
        iVar2 = isspace((int)local_11c[0]);
      } while ((iVar2 != 0) || (local_11c[0] == '#'));
      iVar2 = strncmp("DEVICES",local_11c,7);
    } while (iVar2 != 0);
    sscanf(local_11c,"DEVICES=%s\n",local_21c);
    if (local_21c[0] == '\0') {
      fclose(local_10);
      local_250 = 0xfffffed3;
    }
    else {
      local_220 = local_21c;
      while( true ) {
        local_224 = local_220;
        local_220 = strchr(local_220,0x2c);
        if (local_220 == (char *)0x0) break;
        *local_220 = '\0';
        local_220 = local_220 + 1;
        std::allocator<char>::allocator();
                    /* try { // try from 00024ea2 to 00024ea6 has its CatchHandler @ 00024ef8 */
        std::string::string(local_23c,local_224,local_24c);
                    /* try { // try from 00024eb4 to 00024eb8 has its CatchHandler @ 00024ebe */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  ((vector<std::string,std::allocator<std::string>> *)param_1,local_23c);
                    /* try { // try from 00024eee to 00024ef2 has its CatchHandler @ 00024ef8 */
        std::string::~string(local_23c);
        std::allocator<char>::~allocator((allocator<char> *)local_24c);
      }
      std::allocator<char>::allocator();
                    /* try { // try from 00024f79 to 00024f7d has its CatchHandler @ 00024fcf */
      std::string::string((string *)local_24c,local_224,(allocator *)local_23c);
                    /* try { // try from 00024f8b to 00024f8f has its CatchHandler @ 00024f95 */
      std::vector<std::string,std::allocator<std::string>>::push_back
                ((vector<std::string,std::allocator<std::string>> *)param_1,(string *)local_24c);
                    /* try { // try from 00024fc5 to 00024fc9 has its CatchHandler @ 00024fcf */
      std::string::~string((string *)local_24c);
      std::allocator<char>::~allocator((allocator<char> *)local_23c);
LAB_00025013:
      fclose(local_10);
      local_250 = 0;
    }
  }
  return local_250;
}


// ---- operator== @ 00025038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) */

bool std::operator==(string *param_1,string *param_2)

{
  int iVar1;
  
  iVar1 = std::string::compare(param_1);
  return iVar1 == 0;
}


// ---- FUN_00025080 @ 00025080

void FUN_00025080(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0002b328;
  pcVar1 = DAT_0002b328;
  while (pcVar1 != (code *)0xffffffff) {
    puVar2 = puVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*puVar2;
  }
  return;
}


// ---- _fini @ 000250b0

void __regparm3 _fini(undefined4 param_1)

{
  FUN_00015ef0(param_1);
  return;
}


