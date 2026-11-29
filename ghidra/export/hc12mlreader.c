// ---- _init @ 0804cab0

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  FUN_0804cd74();
  FUN_0804cdd0();
  iVar1 = FUN_08051ee0();
  return iVar1;
}


// ---- FUN_0804cac8 @ 0804cac8

void FUN_0804cac8(void)

{
  (*(code *)PTR_08054cfc)();
  return;
}


// ---- entry @ 0804cd50

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(&LAB_0804cf10,param_2,&param_3,FUN_08051e50,FUN_08051ea0,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---- FUN_0804cd74 @ 0804cd74

undefined4 __regparm3 FUN_0804cd74(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___08054cf0 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___08054cf0)();
  }
  return param_2;
}


// ---- FUN_0804cda0 @ 0804cda0

void __regparm3 FUN_0804cda0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  if (__bss_start == '\0') {
    while (pcVar1 = *(code **)PTR_DAT_08054da8, pcVar1 != (code *)0x0) {
      PTR_DAT_08054da8 = PTR_DAT_08054da8 + 4;
      (*pcVar1)(param_1,uVar2);
    }
    __bss_start = '\x01';
  }
  return;
}


// ---- FUN_0804cdd0 @ 0804cdd0

/* WARNING: Removing unreachable block (ram,0x0804cde8) */

void FUN_0804cdd0(void)

{
  return;
}


// ---- FUN_0804eaec @ 0804eaec

void FUN_0804eaec(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_08054e0c);
    __cxa_atexit(FUN_0804eb40,0,PTR_DAT_08054ce4);
  }
  return;
}


// ---- FUN_0804eb40 @ 0804eb40

void FUN_0804eb40(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_08054e0c);
  return;
}


// ---- FUN_0804eb6a @ 0804eb6a

void FUN_0804eb6a(void)

{
  FUN_0804eaec(1,0xffff);
  return;
}


// ---- ~DatabaseError @ 0804eb84

/* WARNING: Removing unreachable block (ram,0x0804ebfc) */
/* DatabaseError::~DatabaseError() */

void __thiscall DatabaseError::~DatabaseError(DatabaseError *this)

{
  *(undefined **)this = PTR_vtable_08054ce0 + 8;
                    /* try { // try from 0804ebaf to 0804ebb3 has its CatchHandler @ 0804ebdd */
  std::string::~string((string *)(this + 0xc));
                    /* try { // try from 0804ebc1 to 0804ebc5 has its CatchHandler @ 0804ebe2 */
  std::string::~string((string *)(this + 8));
  std::string::~string((string *)(this + 4));
  return;
}


// ---- FUN_0804ec10 @ 0804ec10

void FUN_0804ec10(int *param_1,int param_2)

{
  *param_1 = (int)(PTR_vtable_08054ce0 + 8);
  std::string::string((string *)(param_1 + 1),(string *)(param_2 + 4));
                    /* try { // try from 0804ec5c to 0804ec60 has its CatchHandler @ 0804eca8 */
  std::string::string((string *)(param_1 + 2),(string *)(param_2 + 8));
                    /* try { // try from 0804ec75 to 0804ec79 has its CatchHandler @ 0804ec8b */
  std::string::string((string *)(param_1 + 3),(string *)(param_2 + 0xc));
  param_1[4] = *(int *)(param_2 + 0x10);
  return;
}


// ---- ~FirebirdError @ 0804ecd6

/* WARNING: Removing unreachable block (ram,0x0804ed11) */
/* FirebirdError::~FirebirdError() */

void __thiscall FirebirdError::~FirebirdError(FirebirdError *this)

{
  *(undefined **)this = PTR_vtable_08054ce8 + 8;
  DatabaseError::~DatabaseError((DatabaseError *)this);
  return;
}


// ---- ~DatabaseError @ 0804ed24

/* WARNING: Removing unreachable block (ram,0x0804ed9c) */
/* DatabaseError::~DatabaseError() */

void __thiscall DatabaseError::~DatabaseError(DatabaseError *this)

{
  *(undefined **)this = PTR_vtable_08054ce0 + 8;
                    /* try { // try from 0804ed4f to 0804ed53 has its CatchHandler @ 0804ed7d */
  std::string::~string((string *)(this + 0xc));
                    /* try { // try from 0804ed61 to 0804ed65 has its CatchHandler @ 0804ed82 */
  std::string::~string((string *)(this + 8));
  std::string::~string((string *)(this + 4));
  return;
}


// ---- FUN_0804edb0 @ 0804edb0

void FUN_0804edb0(void)

{
  std::string::c_str();
  return;
}


// ---- FUN_0804edda @ 0804edda

void FUN_0804edda(int *param_1,int param_2)

{
  FUN_0804ee1e(param_1,param_2);
  *param_1 = (int)(PTR_vtable_08054ce8 + 8);
  param_1[5] = *(int *)(param_2 + 0x14);
  return;
}


// ---- FUN_0804ee1e @ 0804ee1e

void FUN_0804ee1e(int *param_1,int param_2)

{
  *param_1 = (int)(PTR_vtable_08054ce0 + 8);
  std::string::string((string *)(param_1 + 1),(string *)(param_2 + 4));
                    /* try { // try from 0804ee6a to 0804ee6e has its CatchHandler @ 0804eeb6 */
  std::string::string((string *)(param_1 + 2),(string *)(param_2 + 8));
                    /* try { // try from 0804ee83 to 0804ee87 has its CatchHandler @ 0804ee99 */
  std::string::string((string *)(param_1 + 3),(string *)(param_2 + 0xc));
  param_1[4] = *(int *)(param_2 + 0x10);
  return;
}


// ---- min<unsigned_int> @ 0804eee4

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


// ---- allocator @ 0804ef0a

/* std::allocator<DatabaseRecord>::allocator() */

void std::allocator<DatabaseRecord>::allocator(void)

{
  __gnu_cxx::new_allocator<DatabaseRecord>::new_allocator();
  return;
}


// ---- ~allocator @ 0804ef30

/* std::allocator<DatabaseRecord>::~allocator() */

void __thiscall std::allocator<DatabaseRecord>::~allocator(allocator<DatabaseRecord> *this)

{
  __gnu_cxx::new_allocator<DatabaseRecord>::~new_allocator((new_allocator<DatabaseRecord> *)this);
  return;
}


// ---- vector @ 0804ef56

/* std::vector<DatabaseRecord, std::allocator<DatabaseRecord>
   >::vector(std::allocator<DatabaseRecord> const&) */

void __thiscall
std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::vector
          (vector<DatabaseRecord,std::allocator<DatabaseRecord>> *this,allocator *param_1)

{
  _Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>>::_Vector_base
            ((_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>> *)this,param_1);
  return;
}


// ---- ~vector @ 0804ef80

/* std::vector<DatabaseRecord, std::allocator<DatabaseRecord> >::~vector() */

void __thiscall
std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::~vector
          (vector<DatabaseRecord,std::allocator<DatabaseRecord>> *this)

{
                    /* try { // try from 0804efa2 to 0804efa6 has its CatchHandler @ 0804efac */
  _Destroy<DatabaseRecord*>(*(DatabaseRecord **)this,*(DatabaseRecord **)(this + 4));
  _Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>>::~_Vector_base
            ((_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>> *)this);
  return;
}


// ---- FUN_0804efe4 @ 0804efe4

DatabaseRecord * FUN_0804efe4(DatabaseRecord *param_1,DatabaseRecord *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  
  if (param_2 != param_1) {
    local_10 = std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::size();
    uVar1 = FUN_0804f65a(param_1);
    if (uVar1 < local_10) {
      std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::end();
      std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::begin();
      local_14 = FUN_0804f6b0(param_1,local_10,local_1c,local_18);
      std::_Destroy<DatabaseRecord*>(*(DatabaseRecord **)param_1,*(DatabaseRecord **)(param_1 + 4));
      std::_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>>::_M_deallocate
                (param_1,*(uint *)param_1);
      *(undefined4 *)param_1 = local_14;
      *(uint *)(param_1 + 8) = local_10 * 0x10 + *(int *)param_1;
    }
    else {
      uVar1 = std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::size();
      if (uVar1 < local_10) {
        local_34 = std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::size();
        puVar3 = &local_34;
        std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::begin();
        FUN_0804f848(&local_30,local_38,puVar3);
        std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::begin();
        FUN_0804f88a(local_3c,local_30);
        uVar4 = *(undefined4 *)(param_1 + 4);
        puVar3 = &local_40;
        std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::end();
        local_48 = std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::size();
        puVar2 = &local_48;
        std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::begin();
        FUN_0804f848(&local_44,local_4c,puVar2);
        std::
        uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>,DatabaseRecord*>
                  (local_44,puVar3,local_40,uVar4);
      }
      else {
        std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::begin();
        std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::end();
        std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::begin();
        FUN_0804f7a4(&local_14,local_28,local_24,local_20);
        std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::end();
        std::
        _Destroy<__gnu_cxx::__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>>
                  (local_14,local_2c);
      }
    }
    *(uint *)(param_1 + 4) = local_10 * 0x10 + *(int *)param_1;
  }
  return param_1;
}


// ---- allocator @ 0804f218

/* std::allocator<std::string >::allocator() */

void std::allocator<std::string>::allocator(void)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator();
  return;
}


// ---- ~allocator @ 0804f23e

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- vector @ 0804f264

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


// ---- ~vector @ 0804f28e

/* std::vector<std::string, std::allocator<std::string > >::~vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::~vector
          (vector<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 0804f2b0 to 0804f2b4 has its CatchHandler @ 0804f2ba */
  _Destroy<std::string*>(*(string **)this,*(string **)(this + 4));
  _Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)this);
  return;
}


// ---- push_back @ 0804f2f2

/* std::vector<std::string, std::allocator<std::string > >::push_back(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::push_back
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = 0x804f2fe;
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


// ---- vector @ 0804f358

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
                    /* try { // try from 0804f38b to 0804f39b has its CatchHandler @ 0804f3a1 */
  uVar1 = size();
  _Vector_base<std::string,std::allocator<std::string>>::_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)param_1,uVar1,
             (allocator *)p_Var3);
  allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
  uVar4 = *(undefined4 *)param_1;
                    /* try { // try from 0804f3e8 to 0804f40c has its CatchHandler @ 0804f418 */
  end();
  begin();
  psVar2 = uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                     (local_24,local_20,uVar4);
  *(string **)(param_1 + 4) = psVar2;
  return;
}


// ---- new_allocator @ 0804f442

/* __gnu_cxx::new_allocator<DatabaseRecord>::new_allocator() */

void __gnu_cxx::new_allocator<DatabaseRecord>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 0804f448

/* __gnu_cxx::new_allocator<DatabaseRecord>::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<DatabaseRecord>::~new_allocator(new_allocator<DatabaseRecord> *this)

{
  return;
}


// ---- _Vector_base @ 0804f44e

/* std::_Vector_base<DatabaseRecord, std::allocator<DatabaseRecord>
   >::_Vector_base(std::allocator<DatabaseRecord> const&) */

void __thiscall
std::_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>>::_Vector_base
          (_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return;
}


// ---- ~_Vector_base @ 0804f478

/* std::_Vector_base<DatabaseRecord, std::allocator<DatabaseRecord> >::~_Vector_base() */

void __thiscall
std::_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>>::~_Vector_base
          (_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>> *this)

{
                    /* try { // try from 0804f4a8 to 0804f4ac has its CatchHandler @ 0804f4b2 */
  _M_deallocate((DatabaseRecord *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- ~_Vector_impl @ 0804f4ea

/* std::_Vector_base<DatabaseRecord, std::allocator<DatabaseRecord> >::_Vector_impl::~_Vector_impl()
    */

void __thiscall
std::_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>>::_Vector_impl::~_Vector_impl
          (_Vector_impl *this)

{
  allocator<DatabaseRecord>::~allocator((allocator<DatabaseRecord> *)this);
  return;
}


// ---- ~allocator @ 0804f510

/* std::allocator<DatabaseRecord>::~allocator() */

void __thiscall std::allocator<DatabaseRecord>::~allocator(allocator<DatabaseRecord> *this)

{
  __gnu_cxx::new_allocator<DatabaseRecord>::~new_allocator((new_allocator<DatabaseRecord> *)this);
  return;
}


// ---- _Destroy<DatabaseRecord*> @ 0804f536

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<DatabaseRecord*>(DatabaseRecord*, DatabaseRecord*) */

void std::_Destroy<DatabaseRecord*>(DatabaseRecord *param_1,DatabaseRecord *param_2)

{
  __destroy_aux<DatabaseRecord*>(param_1,param_2,0,0x804f542);
  return;
}


// ---- size @ 0804f566

/* std::vector<DatabaseRecord, std::allocator<DatabaseRecord> >::size() const */

void std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::size(void)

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


// ---- begin @ 0804f5b2

/* std::vector<DatabaseRecord, std::allocator<DatabaseRecord> >::begin() const */

__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
* std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::begin(void)

{
  __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
  *in_stack_00000004;
  undefined4 *in_stack_00000008;
  DatabaseRecord *local_10;
  
  local_10 = (DatabaseRecord *)*in_stack_00000008;
  __gnu_cxx::
  __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
  ::__normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- end @ 0804f5ec

/* std::vector<DatabaseRecord, std::allocator<DatabaseRecord> >::end() const */

__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
* std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::end(void)

{
  __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
  *in_stack_00000004;
  int in_stack_00000008;
  DatabaseRecord *local_10;
  
  local_10 = *(DatabaseRecord **)(in_stack_00000008 + 4);
  __gnu_cxx::
  __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
  ::__normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>,DatabaseRecord*> @ 0804f628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DatabaseRecord* std::uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord const*,
   std::vector<DatabaseRecord, std::allocator<DatabaseRecord> > >,
   DatabaseRecord*>(__gnu_cxx::__normal_iterator<DatabaseRecord const*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >, __gnu_cxx::__normal_iterator<DatabaseRecord const*,
   std::vector<DatabaseRecord, std::allocator<DatabaseRecord> > >, DatabaseRecord*) */

DatabaseRecord *
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>,DatabaseRecord*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DatabaseRecord *pDVar1;
  
  pDVar1 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>,DatabaseRecord*>
                     (param_1,param_2,param_3,0x8040000);
  return pDVar1;
}


// ---- FUN_0804f65a @ 0804f65a

void FUN_0804f65a(int param_1)

{
  undefined1 *puVar1;
  DatabaseRecord *local_14;
  __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
  local_10 [4];
  undefined1 local_c [4];
  
  std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::begin();
  puVar1 = local_c;
  local_14 = *(DatabaseRecord **)(param_1 + 8);
  __gnu_cxx::
  __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
  ::__normal_iterator(local_10,&local_14);
  __gnu_cxx::operator-(local_10,puVar1);
  return;
}


// ---- FUN_0804f6b0 @ 0804f6b0

undefined4
FUN_0804f6b0(_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>> *param_1,uint param_2,
            undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x804f6bd;
  uVar1 = std::_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>>::_M_allocate
                    (param_1,param_2);
                    /* try { // try from 0804f6e6 to 0804f6ea has its CatchHandler @ 0804f6f6 */
  std::
  uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>,DatabaseRecord*>
            (param_3,param_4,uVar1,uVar2);
  return uVar1;
}


// ---- _M_deallocate @ 0804f744

/* std::_Vector_base<DatabaseRecord, std::allocator<DatabaseRecord>
   >::_M_deallocate(DatabaseRecord*, unsigned int) */

void std::_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>>::_M_deallocate
               (DatabaseRecord *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<DatabaseRecord>::deallocate(param_1,param_2);
  }
  return;
}


// ---- begin @ 0804f776

/* std::vector<DatabaseRecord, std::allocator<DatabaseRecord> >::begin() */

__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>> *
std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::begin(void)

{
  __normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
  *in_stack_00000004;
  DatabaseRecord **in_stack_00000008;
  
  __gnu_cxx::
  __normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>::
  __normal_iterator(in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- FUN_0804f7a4 @ 0804f7a4

undefined4 FUN_0804f7a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0805017e(param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- end @ 0804f7e4

/* std::vector<DatabaseRecord, std::allocator<DatabaseRecord> >::end() */

__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>> *
std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>::end(void)

{
  __normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
  *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::
  __normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>::
  __normal_iterator(in_stack_00000004,(DatabaseRecord **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>> @ 0804f816

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<DatabaseRecord*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > > >(__gnu_cxx::__normal_iterator<DatabaseRecord*,
   std::vector<DatabaseRecord, std::allocator<DatabaseRecord> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >) */

void std::
     _Destroy<__gnu_cxx::__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>>
            (param_1,param_2,0,0x804f822);
  return;
}


// ---- FUN_0804f848 @ 0804f848

__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
* FUN_0804f848(__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
               *param_1,int *param_2,int *param_3)

{
  DatabaseRecord *local_10;
  
  local_10 = (DatabaseRecord *)(*param_3 * 0x10 + *param_2);
  __gnu_cxx::
  __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
  ::__normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- FUN_0804f88a @ 0804f88a

void FUN_0804f88a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_08050230(param_1,param_2,param_3,0x8040000);
  return;
}


// ---- new_allocator @ 0804f8bc

/* __gnu_cxx::new_allocator<std::string >::new_allocator() */

void __gnu_cxx::new_allocator<std::string>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 0804f8c2

/* __gnu_cxx::new_allocator<std::string >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::string>::~new_allocator(new_allocator<std::string> *this)

{
  return;
}


// ---- _Vector_base @ 0804f8c8

/* std::_Vector_base<std::string, std::allocator<std::string >
   >::_Vector_base(std::allocator<std::string > const&) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return;
}


// ---- ~_Vector_base @ 0804f8f2

/* std::_Vector_base<std::string, std::allocator<std::string > >::~_Vector_base() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 0804f922 to 0804f926 has its CatchHandler @ 0804f92c */
  _M_deallocate((string *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- ~_Vector_impl @ 0804f964

/* std::_Vector_base<std::string, std::allocator<std::string > >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_impl::~_Vector_impl
          (_Vector_impl *this)

{
  allocator<std::string>::~allocator((allocator<std::string> *)this);
  return;
}


// ---- ~allocator @ 0804f98a

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- _Destroy<std::string*> @ 0804f9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string*>(std::string*, std::string*) */

void std::_Destroy<std::string*>(string *param_1,string *param_2)

{
  __destroy_aux<std::string*>(param_1,param_2,0,0x804f9bc);
  return;
}


// ---- _Construct<std::string,std::string> @ 0804f9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::string, std::string >(std::string*, std::string const&) */

void std::_Construct<std::string,std::string>(string *param_1,string *param_2)

{
  string *this;
  
  this = operator_new(4,param_1);
  if (this != (string *)0x0) {
                    /* try { // try from 0804fa16 to 0804fa1a has its CatchHandler @ 0804fa20 */
    std::string::string(this,param_2);
  }
  return;
}


// ---- operator.delete @ 0804fa4c

/* operator delete(void*, void*) */

void operator_delete(void *param_1,void *param_2)

{
  return;
}


// ---- operator.new @ 0804fa52

/* operator new(unsigned int, void*) */

void * operator_new(uint param_1,void *param_2)

{
  return param_2;
}


// ---- _M_insert_aux @ 0804fa5a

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
                    /* try { // try from 0804fbcf to 0804fc44 has its CatchHandler @ 0804fc50 */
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
                    /* try { // try from 0804fad1 to 0804fb25 has its CatchHandler @ 0804fb2b */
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


// ---- end @ 0804fd5e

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


// ---- size @ 0804fd90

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


// ---- get_allocator @ 0804fddc

/* std::_Vector_base<std::string, std::allocator<std::string > >::get_allocator() const */

_Vector_base<std::string,std::allocator<std::string>> * __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::get_allocator
          (_Vector_base<std::string,std::allocator<std::string>> *this)

{
  allocator<std::string>::allocator((allocator *)this);
  return this;
}


// ---- allocator @ 0804fe0a

/* std::allocator<std::string >::allocator(std::allocator<std::string > const&) */

void std::allocator<std::string>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 0804fe34

/* __gnu_cxx::new_allocator<std::string >::new_allocator(__gnu_cxx::new_allocator<std::string >
   const&) */

void __gnu_cxx::new_allocator<std::string>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _Vector_base @ 0804fe3a

/* std::_Vector_base<std::string, std::allocator<std::string > >::_Vector_base(unsigned int,
   std::allocator<std::string > const&) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this,uint param_1,
          allocator *param_2)

{
  undefined4 uVar1;
  
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
                    /* try { // try from 0804fe6e to 0804fe72 has its CatchHandler @ 0804fe99 */
  uVar1 = _M_allocate(this,param_1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  *(uint *)(this + 8) = param_1 * 4 + *(int *)this;
  return;
}


// ---- begin @ 0804fec2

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


// ---- end @ 0804fefc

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


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 0804ff38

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
                     (param_1,param_2,param_3,0x8040000);
  return psVar1;
}


// ---- _Vector_impl @ 0804ff6a

/* std::_Vector_base<DatabaseRecord, std::allocator<DatabaseRecord>
   >::_Vector_impl::_Vector_impl(std::allocator<DatabaseRecord> const&) */

void __thiscall
std::_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>>::_Vector_impl::_Vector_impl
          (_Vector_impl *this,allocator *param_1)

{
  allocator<DatabaseRecord>::allocator((allocator *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ---- allocator @ 0804ffb0

/* std::allocator<DatabaseRecord>::allocator(std::allocator<DatabaseRecord> const&) */

void std::allocator<DatabaseRecord>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<DatabaseRecord>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 0804ffda

/* __gnu_cxx::new_allocator<DatabaseRecord>::new_allocator(__gnu_cxx::new_allocator<DatabaseRecord>
   const&) */

void __gnu_cxx::new_allocator<DatabaseRecord>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- __destroy_aux<DatabaseRecord*> @ 0804ffe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<DatabaseRecord*>(DatabaseRecord*, DatabaseRecord*, __false_type) */

void std::__destroy_aux<DatabaseRecord*>(DatabaseRecord *param_1,DatabaseRecord *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    _Destroy<DatabaseRecord>(param_1);
  }
  return;
}


// ---- operator- @ 08050014

/* __gnu_cxx::__normal_iterator<DatabaseRecord const*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<DatabaseRecord const*,
   std::vector<DatabaseRecord, std::allocator<DatabaseRecord> > > const&,
   __gnu_cxx::__normal_iterator<DatabaseRecord const*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                  ::base((__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                  ::base((__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                          *)param_2);
  return *piVar1 - *piVar2 >> 4;
}


// ---- _M_allocate @ 08050054

/* std::_Vector_base<DatabaseRecord, std::allocator<DatabaseRecord> >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>>::_M_allocate
          (_Vector_base<DatabaseRecord,std::allocator<DatabaseRecord>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<DatabaseRecord>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- __normal_iterator @ 08050080

/* __gnu_cxx::__normal_iterator<DatabaseRecord const*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >::__normal_iterator(DatabaseRecord const* const&) */

void __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
::__normal_iterator(__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                    *this,DatabaseRecord **param_1)

{
  *(DatabaseRecord **)this = *param_1;
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>,DatabaseRecord*> @ 08050090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DatabaseRecord* std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord const*,
   std::vector<DatabaseRecord, std::allocator<DatabaseRecord> > >,
   DatabaseRecord*>(__gnu_cxx::__normal_iterator<DatabaseRecord const*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >, __gnu_cxx::__normal_iterator<DatabaseRecord const*,
   std::vector<DatabaseRecord, std::allocator<DatabaseRecord> > >, DatabaseRecord*, __false_type) */

DatabaseRecord *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>,DatabaseRecord*>
          (__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
           param_1,__normal_iterator param_2,DatabaseRecord *param_3)

{
  bool bVar1;
  DatabaseRecord *pDVar2;
  DatabaseRecord *local_10;
  
  local_10 = param_3;
  while( true ) {
                    /* try { // try from 080500b5 to 080500ea has its CatchHandler @ 080500fe */
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    pDVar2 = (DatabaseRecord *)
             __gnu_cxx::
             __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
             ::operator*(&param_1);
    _Construct<DatabaseRecord,DatabaseRecord>(local_10,pDVar2);
    __gnu_cxx::
    __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
    ::operator++(&param_1);
    local_10 = local_10 + 0x10;
  }
  return local_10;
}


// ---- deallocate @ 08050148

/* __gnu_cxx::new_allocator<DatabaseRecord>::deallocate(DatabaseRecord*, unsigned int) */

void __gnu_cxx::new_allocator<DatabaseRecord>::deallocate(DatabaseRecord *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- __normal_iterator @ 0805016e

/* __gnu_cxx::__normal_iterator<DatabaseRecord*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >::__normal_iterator(DatabaseRecord* const&) */

void __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>::
__normal_iterator(__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                  *this,DatabaseRecord **param_1)

{
  *(DatabaseRecord **)this = *param_1;
  return;
}


// ---- FUN_0805017e @ 0805017e

undefined4
FUN_0805017e(undefined4 param_1,
            __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
            param_2,__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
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
           __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
           ::base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
           ::base(&param_2);
  FUN_080506e6(param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>> @ 080501d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > > >(__gnu_cxx::__normal_iterator<DatabaseRecord*,
   std::vector<DatabaseRecord, std::allocator<DatabaseRecord> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >, __false_type) */

void std::
     __destroy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>>
               (__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                param_1,__normal_iterator param_2)

{
  bool bVar1;
  DatabaseRecord *pDVar2;
  
  while( true ) {
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    pDVar2 = (DatabaseRecord *)
             __gnu_cxx::
             __normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
             ::operator*(&param_1);
    _Destroy<DatabaseRecord>(pDVar2);
    __gnu_cxx::
    __normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>::
    operator++(&param_1);
  }
  return;
}


// ---- FUN_08050230 @ 08050230

void FUN_08050230(__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                  param_1,__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                          param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x8050000;
  uVar3 = param_3;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
           ::base(&param_2);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
           ::base(&param_1);
  FUN_0805079c(*puVar1,uVar2,uVar3,uVar4);
  return;
}


// ---- _Vector_impl @ 08050278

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


// ---- allocator @ 080502be

/* std::allocator<std::string >::allocator(std::allocator<std::string > const&) */

void std::allocator<std::string>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- _M_deallocate @ 080502e8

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


// ---- __destroy_aux<std::string*> @ 0805031a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::string*>(std::string*, std::string*, __false_type) */

void std::__destroy_aux<std::string*>(string *param_1,string *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    _Destroy<std::string>(param_1);
  }
  return;
}


// ---- __normal_iterator @ 0805034e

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


// ---- copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0805035e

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


// ---- operator* @ 0805039e

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator*(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         )

{
  return *(undefined4 *)this;
}


// ---- _M_allocate @ 080503a8

/* std::_Vector_base<std::string, std::allocator<std::string > >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_M_allocate
          (_Vector_base<std::string,std::allocator<std::string>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<std::string>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 080503d4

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


// ---- base @ 08050414

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::base() const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
base(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this)

{
  return this;
}


// ---- operator++ @ 0805041c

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


// ---- _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0805042a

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
            (param_1,param_2,0,0x8050436);
  return;
}


// ---- begin @ 0805045c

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


// ---- operator- @ 0805048a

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


// ---- __normal_iterator @ 080504ca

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


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 080504da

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
                    /* try { // try from 080504ff to 08050534 has its CatchHandler @ 08050548 */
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


// ---- _Destroy<DatabaseRecord> @ 08050592

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<DatabaseRecord>(DatabaseRecord*) */

void std::_Destroy<DatabaseRecord>(DatabaseRecord *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}


// ---- base @ 080505ac

/* __gnu_cxx::__normal_iterator<DatabaseRecord const*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >::base() const */

__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
* __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
::base(__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
       *this)

{
  return this;
}


// ---- allocate @ 080505b4

/* __gnu_cxx::new_allocator<DatabaseRecord>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<DatabaseRecord>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 4);
  return;
}


// ---- operator!= @ 080505de

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<DatabaseRecord const*,
   std::vector<DatabaseRecord, std::allocator<DatabaseRecord> > > const&,
   __gnu_cxx::__normal_iterator<DatabaseRecord const*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                  ::base((__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                  ::base((__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                          *)param_2);
  return *piVar1 != *piVar2;
}


// ---- operator++ @ 08050622

/* __gnu_cxx::__normal_iterator<DatabaseRecord const*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
* __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
::operator++(__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
             *this)

{
  *(int *)this = *(int *)this + 0x10;
  return this;
}


// ---- operator* @ 08050630

/* __gnu_cxx::__normal_iterator<DatabaseRecord const*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
::operator*(__normal_iterator<DatabaseRecord_const*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
            *this)

{
  return *(undefined4 *)this;
}


// ---- _Construct<DatabaseRecord,DatabaseRecord> @ 0805063a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<DatabaseRecord, DatabaseRecord>(DatabaseRecord*, DatabaseRecord const&) */

void std::_Construct<DatabaseRecord,DatabaseRecord>(DatabaseRecord *param_1,DatabaseRecord *param_2)

{
  DatabaseRecord *this;
  
  this = operator_new(0x10,param_1);
  if (this != (DatabaseRecord *)0x0) {
                    /* try { // try from 08050670 to 08050674 has its CatchHandler @ 0805067a */
    DatabaseRecord::DatabaseRecord(this,param_2);
  }
  return;
}


// ---- DatabaseRecord @ 080506a6

/* DatabaseRecord::DatabaseRecord(DatabaseRecord const&) */

void __thiscall DatabaseRecord::DatabaseRecord(DatabaseRecord *this,DatabaseRecord *param_1)

{
  *(undefined **)this = PTR_vtable_08054cec + 8;
  std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::vector
            ((vector *)(this + 4));
  return;
}


// ---- FUN_080506e6 @ 080506e6

__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>> *
FUN_080506e6(__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
             *param_1,undefined4 param_2,undefined4 param_3,
            __normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
            param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  DatabaseRecord *local_10;
  
  uVar2 = 0x8050000;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
           ::base(&param_4);
  local_10 = (DatabaseRecord *)FUN_08050db8(param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::
  __normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- operator!= @ 08050740

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<DatabaseRecord*,
   std::vector<DatabaseRecord, std::allocator<DatabaseRecord> > > const&,
   __gnu_cxx::__normal_iterator<DatabaseRecord*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                  ::base((__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                  ::base((__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
                          *)param_2);
  return *piVar1 != *piVar2;
}


// ---- operator++ @ 08050784

/* __gnu_cxx::__normal_iterator<DatabaseRecord*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>> *
__thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>::
operator++(__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
           *this)

{
  *(int *)this = *(int *)this + 0x10;
  return this;
}


// ---- operator* @ 08050792

/* __gnu_cxx::__normal_iterator<DatabaseRecord*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>::
operator*(__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
          *this)

{
  return *(undefined4 *)this;
}


// ---- FUN_0805079c @ 0805079c

void FUN_0805079c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_08050db8(param_1,param_2,param_3,0x8050000);
  return;
}


// ---- deallocate @ 080507cc

/* __gnu_cxx::new_allocator<std::string >::deallocate(std::string*, unsigned int) */

void __gnu_cxx::new_allocator<std::string>::deallocate(string *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- _Destroy<std::string> @ 080507f2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string >(std::string*) */

void std::_Destroy<std::string>(string *param_1)

{
  std::string::~string(param_1);
  return;
}


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 08050818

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


// ---- allocate @ 08050872

/* __gnu_cxx::new_allocator<std::string >::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<std::string>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0805089c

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
                    /* try { // try from 080508c3 to 080508f6 has its CatchHandler @ 08050919 */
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


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0805096a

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


// ---- base @ 080509c2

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


// ---- operator!= @ 080509ca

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


// ---- operator++ @ 08050a0e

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


// ---- operator* @ 08050a1c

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


// ---- vector @ 08050a26

/* std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::vector(std::vector<DatabaseRecord::DatabaseField,
   std::allocator<DatabaseRecord::DatabaseField> > const&) */

void std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
     vector(vector *param_1)

{
  uint uVar1;
  DatabaseField *pDVar2;
  _Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>> *p_Var3;
  undefined4 uVar4;
  undefined4 local_24;
  undefined4 local_20;
  _Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>
  local_1c [16];
  
  _Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
  get_allocator(local_1c);
  p_Var3 = local_1c;
                    /* try { // try from 08050a59 to 08050a69 has its CatchHandler @ 08050a6f */
  uVar1 = size();
  _Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
  _Vector_base((_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>
                *)param_1,uVar1,(allocator *)p_Var3);
  allocator<DatabaseRecord::DatabaseField>::~allocator
            ((allocator<DatabaseRecord::DatabaseField> *)local_1c);
  uVar4 = *(undefined4 *)param_1;
                    /* try { // try from 08050ab6 to 08050ada has its CatchHandler @ 08050ae6 */
  end();
  begin();
  pDVar2 = uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*>
                     (local_24,local_20,uVar4);
  *(DatabaseField **)(param_1 + 4) = pDVar2;
  return;
}


// ---- ~_Vector_base @ 08050b10

/* std::_Vector_base<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::~_Vector_base() */

void __thiscall
std::_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
~_Vector_base(_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>
              *this)

{
                    /* try { // try from 08050b62 to 08050b66 has its CatchHandler @ 08050b6c */
  _M_deallocate((DatabaseField *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- ~_Vector_impl @ 08050ba4

/* std::_Vector_base<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<DatabaseRecord::DatabaseField>::~allocator
            ((allocator<DatabaseRecord::DatabaseField> *)this);
  return;
}


// ---- ~allocator @ 08050bca

/* std::allocator<DatabaseRecord::DatabaseField>::~allocator() */

void __thiscall
std::allocator<DatabaseRecord::DatabaseField>::~allocator
          (allocator<DatabaseRecord::DatabaseField> *this)

{
  __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::~new_allocator
            ((new_allocator<DatabaseRecord::DatabaseField> *)this);
  return;
}


// ---- ~new_allocator @ 08050bf0

/* __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::~new_allocator
          (new_allocator<DatabaseRecord::DatabaseField> *this)

{
  return;
}


// ---- _M_deallocate @ 08050bf6

/* std::_Vector_base<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::_M_deallocate(DatabaseRecord::DatabaseField*, unsigned int) */

void std::_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>
     ::_M_deallocate(DatabaseField *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::deallocate(param_1,param_2);
  }
  return;
}


// ---- deallocate @ 08050c28

/* __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::deallocate(DatabaseRecord::DatabaseField*,
   unsigned int) */

void __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::deallocate
               (DatabaseField *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- begin @ 08050c4e

/* std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::begin() const */

__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
* std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::begin
            (void)

{
  __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  *in_stack_00000004;
  undefined4 *in_stack_00000008;
  DatabaseField *local_10;
  
  local_10 = (DatabaseField *)*in_stack_00000008;
  __gnu_cxx::
  __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  ::__normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- __normal_iterator @ 08050c88

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >
   >::__normal_iterator(DatabaseRecord::DatabaseField const* const&) */

void __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
::__normal_iterator(__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                    *this,DatabaseField **param_1)

{
  *(DatabaseField **)this = *param_1;
  return;
}


// ---- end @ 08050c98

/* std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >::end()
   const */

__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
* std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::end
            (void)

{
  __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  *in_stack_00000004;
  int in_stack_00000008;
  DatabaseField *local_10;
  
  local_10 = *(DatabaseField **)(in_stack_00000008 + 4);
  __gnu_cxx::
  __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  ::__normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- ~allocator @ 08050cd4

/* std::allocator<DatabaseRecord::DatabaseField>::~allocator() */

void __thiscall
std::allocator<DatabaseRecord::DatabaseField>::~allocator
          (allocator<DatabaseRecord::DatabaseField> *this)

{
  __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::~new_allocator
            ((new_allocator<DatabaseRecord::DatabaseField> *)this);
  return;
}


// ---- size @ 08050cfa

/* std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::size() const */

void std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::size
               (void)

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


// ---- operator- @ 08050d46

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >
   >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField
   const*, std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   > > const&, __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                  ::base((__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                  ::base((__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                          *)param_2);
  return (*piVar1 - *piVar2 >> 2) * -0x55555555;
}


// ---- base @ 08050da8

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >
   >::base() const */

__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
* __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
::base(__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
       *this)

{
  return this;
}


// ---- base @ 08050db0

/* __gnu_cxx::__normal_iterator<DatabaseRecord*, std::vector<DatabaseRecord,
   std::allocator<DatabaseRecord> > >::base() const */

__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>> *
__thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>::base
          (__normal_iterator<DatabaseRecord*,std::vector<DatabaseRecord,std::allocator<DatabaseRecord>>>
           *this)

{
  return this;
}


// ---- FUN_08050db8 @ 08050db8

void FUN_08050db8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_9;
  
  uVar1 = 0x8050dc4;
  FUN_08051080(&local_9,&param_1);
  FUN_0805108a(param_1,param_2,param_3,0,uVar1);
  return;
}


// ---- __copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 08050dfa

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


// ---- operator!= @ 08050e52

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


// ---- get_allocator @ 08050e96

/* std::_Vector_base<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::get_allocator() const */

_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>> *
__thiscall
std::_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
get_allocator(_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>
              *this)

{
  allocator<DatabaseRecord::DatabaseField>::allocator((allocator *)this);
  return this;
}


// ---- allocator @ 08050ec4

/* std::allocator<DatabaseRecord::DatabaseField>::allocator(std::allocator<DatabaseRecord::DatabaseField>
   const&) */

void std::allocator<DatabaseRecord::DatabaseField>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 08050eee

/* __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::new_allocator(__gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>
   const&) */

void __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _Vector_base @ 08050ef4

/* std::_Vector_base<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::_Vector_base(unsigned int, std::allocator<DatabaseRecord::DatabaseField> const&) */

void __thiscall
std::_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
_Vector_base(_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>
             *this,uint param_1,allocator *param_2)

{
  undefined4 uVar1;
  
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
                    /* try { // try from 08050f28 to 08050f2c has its CatchHandler @ 08050f59 */
  uVar1 = _M_allocate(this,param_1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  *(uint *)(this + 8) = param_1 * 0xc + *(int *)this;
  return;
}


// ---- _M_allocate @ 08050f82

/* std::_Vector_base<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
_M_allocate(_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>
            *this,uint param_1)

{
  __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- allocate @ 08050fae

/* __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 * 0xc);
  return;
}


// ---- _Vector_impl @ 08050fde

/* std::_Vector_base<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::_Vector_impl::_Vector_impl(std::allocator<DatabaseRecord::DatabaseField> const&) */

void __thiscall
std::_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
_Vector_impl::_Vector_impl(_Vector_impl *this,allocator *param_1)

{
  allocator<DatabaseRecord::DatabaseField>::allocator((allocator *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ---- allocator @ 08051024

/* std::allocator<DatabaseRecord::DatabaseField>::allocator(std::allocator<DatabaseRecord::DatabaseField>
   const&) */

void std::allocator<DatabaseRecord::DatabaseField>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<DatabaseRecord::DatabaseField>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*> @ 0805104e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DatabaseRecord::DatabaseField*
   std::uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   DatabaseRecord::DatabaseField*>(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField
   const*, std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   > >, __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   DatabaseRecord::DatabaseField*) */

DatabaseField *
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DatabaseField *pDVar1;
  
  pDVar1 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*>
                     (param_1,param_2,param_3,0x8050000);
  return pDVar1;
}


// ---- FUN_08051080 @ 08051080

undefined4 FUN_08051080(undefined4 param_1)

{
  return param_1;
}


// ---- FUN_0805108a @ 0805108a

DatabaseRecord * FUN_0805108a(DatabaseRecord *param_1,int param_2,DatabaseRecord *param_3)

{
  int local_c;
  
  for (local_c = param_2 - (int)param_1 >> 4; 0 < local_c; local_c = local_c + -1) {
    DatabaseRecord::operator=(param_3,param_1);
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 0x10;
  }
  return param_3;
}


// ---- operator= @ 080510dc

/* DatabaseRecord::TEMPNAMEPLACEHOLDERVALUE(DatabaseRecord const&) */

DatabaseRecord * __thiscall DatabaseRecord::operator=(DatabaseRecord *this,DatabaseRecord *param_1)

{
  std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
  operator=((vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>> *)
            (this + 4),(vector *)(param_1 + 4));
  return this;
}


// ---- __copy_backward_aux<std::string*,std::string*> @ 08051110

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


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*> @ 0805113c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DatabaseRecord::DatabaseField*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   DatabaseRecord::DatabaseField*>(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField
   const*, std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   > >, __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   DatabaseRecord::DatabaseField*, __false_type) */

DatabaseField *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*>
          (__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
           param_1,__normal_iterator param_2,DatabaseField *param_3)

{
  bool bVar1;
  DatabaseField *pDVar2;
  DatabaseField *local_10;
  
  local_10 = param_3;
  while( true ) {
                    /* try { // try from 08051161 to 08051196 has its CatchHandler @ 080511aa */
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    pDVar2 = (DatabaseField *)
             __gnu_cxx::
             __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
             ::operator*(&param_1);
    _Construct<DatabaseRecord::DatabaseField,DatabaseRecord::DatabaseField>(local_10,pDVar2);
    __gnu_cxx::
    __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
    ::operator++(&param_1);
    local_10 = local_10 + 0xc;
  }
  return local_10;
}


// ---- _Destroy<DatabaseRecord::DatabaseField*> @ 080511f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<DatabaseRecord::DatabaseField*>(DatabaseRecord::DatabaseField*,
   DatabaseRecord::DatabaseField*) */

void std::_Destroy<DatabaseRecord::DatabaseField*>(DatabaseField *param_1,DatabaseField *param_2)

{
  __destroy_aux<DatabaseRecord::DatabaseField*>(param_1,param_2,0,0x8051200);
  return;
}


// ---- __destroy_aux<DatabaseRecord::DatabaseField*> @ 08051224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<DatabaseRecord::DatabaseField*>(DatabaseRecord::DatabaseField*,
   DatabaseRecord::DatabaseField*, __false_type) */

void std::__destroy_aux<DatabaseRecord::DatabaseField*>
               (DatabaseField *param_1,DatabaseField *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    _Destroy<DatabaseRecord::DatabaseField>(param_1);
  }
  return;
}


// ---- _Destroy<DatabaseRecord::DatabaseField> @ 08051258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<DatabaseRecord::DatabaseField>(DatabaseRecord::DatabaseField*) */

void std::_Destroy<DatabaseRecord::DatabaseField>(DatabaseField *param_1)

{
  DatabaseRecord::DatabaseField::~DatabaseField(param_1);
  return;
}


// ---- ~DatabaseField @ 0805127e

/* DatabaseRecord::DatabaseField::~DatabaseField() */

void __thiscall DatabaseRecord::DatabaseField::~DatabaseField(DatabaseField *this)

{
  string *this_00;
  
  if ((*(int *)this == 1) && (this_00 = *(string **)(this + 4), this_00 != (string *)0x0)) {
    std::string::~string(this_00);
    operator_delete(this_00);
  }
  return;
}


// ---- _Construct<DatabaseRecord::DatabaseField,DatabaseRecord::DatabaseField> @ 080512ca

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<DatabaseRecord::DatabaseField,
   DatabaseRecord::DatabaseField>(DatabaseRecord::DatabaseField*, DatabaseRecord::DatabaseField
   const&) */

void std::_Construct<DatabaseRecord::DatabaseField,DatabaseRecord::DatabaseField>
               (DatabaseField *param_1,DatabaseField *param_2)

{
  DatabaseField *this;
  
  this = operator_new(0xc,param_1);
  if (this != (DatabaseField *)0x0) {
                    /* try { // try from 08051300 to 08051304 has its CatchHandler @ 0805130a */
    DatabaseRecord::DatabaseField::DatabaseField(this,param_2);
  }
  return;
}


// ---- DatabaseField @ 08051336

/* DatabaseRecord::DatabaseField::DatabaseField(DatabaseRecord::DatabaseField const&) */

void __thiscall
DatabaseRecord::DatabaseField::DatabaseField(DatabaseField *this,DatabaseField *param_1)

{
  undefined4 uVar1;
  string *this_00;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  switch(*(undefined4 *)this) {
  case 1:
    this_00 = operator_new(4);
                    /* try { // try from 0805139b to 0805139f has its CatchHandler @ 080513a5 */
    std::string::string(this_00,*(string **)(param_1 + 4));
    *(string **)(this + 4) = this_00;
    break;
  case 2:
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    break;
  case 3:
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    break;
  case 4:
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    break;
  case 5:
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 8) = uVar1;
    break;
  case 6:
    this[4] = param_1[4];
  }
  return;
}


// ---- operator= @ 08051424

/* std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<DatabaseRecord::DatabaseField,
   std::allocator<DatabaseRecord::DatabaseField> > const&) */

vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>> * __thiscall
std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::operator=
          (vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>> *this
          ,vector *param_1)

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
  DatabaseField *local_14;
  uint local_10;
  
  if (param_1 != (vector *)this) {
    local_10 = size();
    uVar1 = capacity(this);
    if (uVar1 < local_10) {
      end();
      begin();
      local_14 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
                           (this,local_10,local_1c,local_18);
      _Destroy<DatabaseRecord::DatabaseField*>
                (*(DatabaseField **)this,*(DatabaseField **)(this + 4));
      _Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
      _M_deallocate((DatabaseField *)this,*(uint *)this);
      *(DatabaseField **)this = local_14;
      *(uint *)(this + 8) = local_10 * 0xc + *(int *)this;
    }
    else {
      uVar1 = size();
      if (uVar1 < local_10) {
        uVar2 = *(undefined4 *)this;
        local_34 = size();
        begin();
        __gnu_cxx::
        __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
        ::operator+((__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                     *)&local_30,&local_38);
        begin();
        copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*>
                  (local_3c,local_30,uVar2);
        uVar2 = *(undefined4 *)(this + 4);
        end();
        local_48 = size();
        begin();
        __gnu_cxx::
        __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
        ::operator+((__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                     *)&local_44,&local_4c);
        uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*>
                  (local_44,local_40,uVar2);
      }
      else {
        begin();
        end();
        begin();
        copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
                  (&local_14,local_28,local_24,local_20);
        end();
        _Destroy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
                  (local_14,local_2c);
      }
    }
    *(uint *)(this + 4) = local_10 * 0xc + *(int *)this;
  }
  return this;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>> @ 08051686

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   >(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >) */

void std::
     _Destroy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
            (param_1,param_2,0,0x8051692);
  return;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>> @ 080516b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   >(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __false_type) */

void std::
     __destroy_aux<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
               (__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                param_1,__normal_iterator param_2)

{
  bool bVar1;
  DatabaseField *pDVar2;
  
  while( true ) {
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    pDVar2 = (DatabaseField *)
             __gnu_cxx::
             __normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
             ::operator*(&param_1);
    _Destroy<DatabaseRecord::DatabaseField>(pDVar2);
    __gnu_cxx::
    __normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
    ::operator++(&param_1);
  }
  return;
}


// ---- operator++ @ 08051710

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
* __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
::operator++(__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
             *this)

{
  *(int *)this = *(int *)this + 0xc;
  return this;
}


// ---- operator* @ 0805171e

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
::operator*(__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
            *this)

{
  return *(undefined4 *)this;
}


// ---- operator!= @ 08051728

/* bool 
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   const&, __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                  ::base((__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                  ::base((__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                          *)param_2);
  return *piVar1 != *piVar2;
}


// ---- base @ 0805176c

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >
   >::base() const */

__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
* __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
::base(__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
       *this)

{
  return this;
}


// ---- end @ 08051774

/* std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >::end()
    */

__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
* std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::end
            (void)

{
  __normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::
  __normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  ::__normal_iterator(in_stack_00000004,(DatabaseField **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- __normal_iterator @ 080517a6

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >
   >::__normal_iterator(DatabaseRecord::DatabaseField* const&) */

void __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
::__normal_iterator(__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                    *this,DatabaseField **param_1)

{
  *(DatabaseField **)this = *param_1;
  return;
}


// ---- begin @ 080517b6

/* std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::begin() */

__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
* std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::begin
            (void)

{
  __normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  *in_stack_00000004;
  DatabaseField **in_stack_00000008;
  
  __gnu_cxx::
  __normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  ::__normal_iterator(in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- copy @ 080517e4

/* std::__copy_backward_dispatch<std::string*, std::string*, __false_type>::copy(std::string*,
   std::string*, std::string*) */

void std::__copy_backward_dispatch<std::string*,std::string*,__false_type>::copy
               (string *param_1,string *param_2,string *param_3)

{
  uint uVar1;
  undefined1 local_9;
  
  uVar1 = 0x80517f0;
  __iterator_category<std::string*>((string **)&local_9);
  __copy_backward<std::string*,std::string*>(param_1,param_2,param_3,uVar1 & 0xffff0000);
  return;
}


// ---- operator!= @ 08051826

/* bool 
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField
   const*, std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   > > const&, __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                  ::base((__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                  ::base((__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                          *)param_2);
  return *piVar1 != *piVar2;
}


// ---- operator++ @ 0805186a

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
* __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
::operator++(__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
             *this)

{
  *(int *)this = *(int *)this + 0xc;
  return this;
}


// ---- operator* @ 08051878

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
::operator*(__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
            *this)

{
  return *(undefined4 *)this;
}


// ---- capacity @ 08051882

/* std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::capacity() const */

void __thiscall
std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::capacity
          (vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>> *this
          )

{
  undefined1 *puVar1;
  DatabaseField *local_14;
  __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  local_10 [4];
  undefined1 local_c [4];
  
  begin();
  puVar1 = local_c;
  local_14 = *(DatabaseField **)(this + 8);
  __gnu_cxx::
  __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  ::__normal_iterator(local_10,&local_14);
  __gnu_cxx::operator-(local_10,puVar1);
  return;
}


// ---- _M_allocate_and_copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>> @ 080518d8

/* DatabaseRecord::DatabaseField* std::vector<DatabaseRecord::DatabaseField,
   std::allocator<DatabaseRecord::DatabaseField>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   >(unsigned int, __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >) */

DatabaseField * __thiscall
std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
          (vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>> *this
          ,uint param_1,undefined4 param_3,undefined4 param_4)

{
  DatabaseField *pDVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80518e5;
  pDVar1 = (DatabaseField *)
           _Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>
           ::_M_allocate((_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>
                          *)this,param_1);
                    /* try { // try from 0805190e to 08051912 has its CatchHandler @ 0805191e */
  uninitialized_copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*>
            (param_3,param_4,pDVar1,uVar2);
  return pDVar1;
}


// ---- copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>> @ 0805196c

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   std::copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   >(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_ni1<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- operator+ @ 080519ac

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> >
   >::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
* __thiscall
__gnu_cxx::
__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
::operator+(__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
            *this,int *param_1)

{
  int *in_stack_0000000c;
  DatabaseField *local_10;
  
  local_10 = (DatabaseField *)(*in_stack_0000000c * 0xc + *param_1);
  __normal_iterator(this,&local_10);
  return this;
}


// ---- copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*> @ 080519f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DatabaseRecord::DatabaseField*
   std::copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   DatabaseRecord::DatabaseField*>(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField
   const*, std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   > >, __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   DatabaseRecord::DatabaseField*) */

DatabaseField *
std::
copy<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DatabaseField *pDVar1;
  
  pDVar1 = __copy_ni1<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*>
                     (param_1,param_2,param_3,0x8050000);
  return pDVar1;
}


// ---- __iterator_category<std::string*> @ 08051a26

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<std::string*>::iterator_category
   std::__iterator_category<std::string*>(std::string* const&) */

string ** std::__iterator_category<std::string*>(string **param_1)

{
  return param_1;
}


// ---- __copy_backward<std::string*,std::string*> @ 08051a30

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


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>> @ 08051a84

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   std::__copy_ni1<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   >(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __true_type) */

undefined4
std::
__copy_ni1<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
          (undefined4 param_1,
          __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
          param_2,__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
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
           __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
           ::base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
           ::base(&param_2);
  __copy_ni2<DatabaseRecord::DatabaseField_const*,__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*> @ 08051ade

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DatabaseRecord::DatabaseField*
   std::__copy_ni1<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   DatabaseRecord::DatabaseField*>(__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField
   const*, std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   > >, __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField const*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   DatabaseRecord::DatabaseField*, __true_type) */

DatabaseField *
std::
__copy_ni1<__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>,DatabaseRecord::DatabaseField*>
          (__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
           param_1,__normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
                   param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  DatabaseField *pDVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x8050000;
  uVar4 = param_3;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
           ::base(&param_2);
  uVar3 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<DatabaseRecord::DatabaseField_const*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
           ::base(&param_1);
  pDVar2 = __copy_ni2<DatabaseRecord::DatabaseField_const*,DatabaseRecord::DatabaseField*>
                     (*puVar1,uVar3,uVar4,uVar5);
  return pDVar2;
}


// ---- __copy_ni2<DatabaseRecord::DatabaseField_const*,__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>> @ 08051b26

/* __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   std::__copy_ni2<DatabaseRecord::DatabaseField const*,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >
   >(DatabaseRecord::DatabaseField const*, DatabaseRecord::DatabaseField const*,
   __gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,
   std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField> > >,
   __true_type) */

__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
* std::
  __copy_ni2<DatabaseRecord::DatabaseField_const*,__gnu_cxx::__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>>
            (__normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
             *param_1,undefined4 param_2,undefined4 param_3,
            __normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
            param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  DatabaseField *local_10;
  
  uVar2 = 0x8050000;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
           ::base(&param_4);
  local_10 = __copy_aux2<DatabaseRecord::DatabaseField_const*,DatabaseRecord::DatabaseField*>
                       (param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::
  __normal_iterator<DatabaseRecord::DatabaseField*,std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>>
  ::__normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- __copy_ni2<DatabaseRecord::DatabaseField_const*,DatabaseRecord::DatabaseField*> @ 08051b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DatabaseRecord::DatabaseField* std::__copy_ni2<DatabaseRecord::DatabaseField const*,
   DatabaseRecord::DatabaseField*>(DatabaseRecord::DatabaseField const*,
   DatabaseRecord::DatabaseField const*, DatabaseRecord::DatabaseField*, __false_type) */

DatabaseField *
std::__copy_ni2<DatabaseRecord::DatabaseField_const*,DatabaseRecord::DatabaseField*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DatabaseField *pDVar1;
  
  pDVar1 = __copy_aux2<DatabaseRecord::DatabaseField_const*,DatabaseRecord::DatabaseField*>
                     (param_1,param_2,param_3,0x8050000);
  return pDVar1;
}


// ---- __copy_aux2<DatabaseRecord::DatabaseField_const*,DatabaseRecord::DatabaseField*> @ 08051bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DatabaseRecord::DatabaseField* std::__copy_aux2<DatabaseRecord::DatabaseField const*,
   DatabaseRecord::DatabaseField*>(DatabaseRecord::DatabaseField const*,
   DatabaseRecord::DatabaseField const*, DatabaseRecord::DatabaseField*, __false_type) */

DatabaseField *
std::__copy_aux2<DatabaseRecord::DatabaseField_const*,DatabaseRecord::DatabaseField*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DatabaseField *pDVar1;
  uint uVar2;
  undefined1 local_9;
  
  uVar2 = 0x8051bbc;
  __iterator_category<DatabaseRecord::DatabaseField_const*>((DatabaseField **)&local_9);
  pDVar1 = __copy<DatabaseRecord::DatabaseField_const*,DatabaseRecord::DatabaseField*>
                     (param_1,param_2,param_3,uVar2 & 0xffff0000);
  return pDVar1;
}


// ---- __iterator_category<DatabaseRecord::DatabaseField_const*> @ 08051bf2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<DatabaseRecord::DatabaseField const*>::iterator_category
   std::__iterator_category<DatabaseRecord::DatabaseField const*>(DatabaseRecord::DatabaseField
   const* const&) */

DatabaseField **
std::__iterator_category<DatabaseRecord::DatabaseField_const*>(DatabaseField **param_1)

{
  return param_1;
}


// ---- __copy<DatabaseRecord::DatabaseField_const*,DatabaseRecord::DatabaseField*> @ 08051bfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DatabaseRecord::DatabaseField* std::__copy<DatabaseRecord::DatabaseField const*,
   DatabaseRecord::DatabaseField*>(DatabaseRecord::DatabaseField const*,
   DatabaseRecord::DatabaseField const*, DatabaseRecord::DatabaseField*,
   std::random_access_iterator_tag) */

DatabaseField *
std::__copy<DatabaseRecord::DatabaseField_const*,DatabaseRecord::DatabaseField*>
          (undefined4 *param_1,int param_2,DatabaseField *param_3)

{
  int local_8;
  
  for (local_8 = (param_2 - (int)param_1 >> 2) * -0x55555555; 0 < local_8; local_8 = local_8 + -1) {
    *(undefined4 *)param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    *(undefined4 *)(param_3 + 8) = param_1[2];
    param_1 = param_1 + 3;
    param_3 = param_3 + 0xc;
  }
  return param_3;
}


// ---- ~DatabaseRecord @ 08051c64

/* DatabaseRecord::~DatabaseRecord() */

void __thiscall DatabaseRecord::~DatabaseRecord(DatabaseRecord *this)

{
  *(undefined **)this = PTR_vtable_08054cec + 8;
  std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::~vector
            ((vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>> *)
             (this + 4));
  operator_delete(this);
  return;
}


// ---- ~vector @ 08051cb6

/* std::vector<DatabaseRecord::DatabaseField, std::allocator<DatabaseRecord::DatabaseField>
   >::~vector() */

void __thiscall
std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::~vector
          (vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>> *this
          )

{
                    /* try { // try from 08051cd8 to 08051cdc has its CatchHandler @ 08051ce2 */
  _Destroy<DatabaseRecord::DatabaseField*>(*(DatabaseField **)this,*(DatabaseField **)(this + 4));
  _Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::
  ~_Vector_base((_Vector_base<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>
                 *)this);
  return;
}


// ---- ~DatabaseRecord @ 08051d1a

/* WARNING: Removing unreachable block (ram,0x08051d59) */
/* DatabaseRecord::~DatabaseRecord() */

void __thiscall DatabaseRecord::~DatabaseRecord(DatabaseRecord *this)

{
  *(undefined **)this = PTR_vtable_08054cec + 8;
  std::vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>>::~vector
            ((vector<DatabaseRecord::DatabaseField,std::allocator<DatabaseRecord::DatabaseField>> *)
             (this + 4));
  return;
}


// ---- ~DatabaseError @ 08051d6c

/* DatabaseError::~DatabaseError() */

void __thiscall DatabaseError::~DatabaseError(DatabaseError *this)

{
  *(undefined **)this = PTR_vtable_08054ce0 + 8;
                    /* try { // try from 08051d97 to 08051d9b has its CatchHandler @ 08051dc5 */
  std::string::~string((string *)(this + 0xc));
                    /* try { // try from 08051da9 to 08051dad has its CatchHandler @ 08051dca */
  std::string::~string((string *)(this + 8));
  std::string::~string((string *)(this + 4));
  operator_delete(this);
  return;
}


// ---- ~FirebirdError @ 08051df8

/* FirebirdError::~FirebirdError() */

void __thiscall FirebirdError::~FirebirdError(FirebirdError *this)

{
  *(undefined **)this = PTR_vtable_08054ce8 + 8;
  DatabaseError::~DatabaseError((DatabaseError *)this);
  operator_delete(this);
  return;
}


// ---- FUN_08051e50 @ 08051e50

/* WARNING: Removing unreachable block (ram,0x08051e84) */
/* WARNING: Removing unreachable block (ram,0x08051e86) */

void FUN_08051e50(void)

{
  EVP_PKEY_CTX *in_stack_ffffffe4;
  
  _init(in_stack_ffffffe4);
  return;
}


// ---- FUN_08051ea0 @ 08051ea0

void FUN_08051ea0(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&DAT_08054bb0)[iVar1])();
  }
  _fini();
  return;
}


// ---- FUN_08051ee0 @ 08051ee0

undefined4 __regparm3 FUN_08051ee0(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_FUN_08054bb4;
  pcVar1 = (code *)PTR_FUN_08054bb4;
  while (pcVar1 != (code *)0xffffffff) {
    ppuVar2 = ppuVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*ppuVar2;
  }
  return param_2;
}


// ---- _fini @ 08051f04

void __regparm3 _fini(undefined4 param_1)

{
  FUN_0804cda0(param_1);
  return;
}


