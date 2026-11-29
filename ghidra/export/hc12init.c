// ---- _init @ 0804b298

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  FUN_0804b8b4();
  FUN_0804b910();
  iVar1 = FUN_08050190();
  return iVar1;
}


// ---- FUN_0804b2b0 @ 0804b2b0

void FUN_0804b2b0(void)

{
  (*(code *)PTR_08052b1c)();
  return;
}


// ---- entry @ 0804b890

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(&LAB_0804ba40,param_2,&param_3,FUN_08050100,FUN_08050150,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---- FUN_0804b8b4 @ 0804b8b4

undefined4 __regparm3 FUN_0804b8b4(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___08052b10 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___08052b10)();
  }
  return param_2;
}


// ---- FUN_0804b8e0 @ 0804b8e0

void __regparm3 FUN_0804b8e0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  if (DAT_08052ccc == '\0') {
    while (pcVar1 = *(code **)PTR_DAT_08052c9c, pcVar1 != (code *)0x0) {
      PTR_DAT_08052c9c = PTR_DAT_08052c9c + 4;
      (*pcVar1)(param_1,uVar2);
    }
    DAT_08052ccc = '\x01';
  }
  return;
}


// ---- FUN_0804b910 @ 0804b910

/* WARNING: Removing unreachable block (ram,0x0804b928) */

void FUN_0804b910(void)

{
  return;
}


// ---- FUN_0804e8f2 @ 0804e8f2

void FUN_0804e8f2(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_08052cd0);
    __cxa_atexit(FUN_0804e930,0,&DAT_08052c98);
  }
  return;
}


// ---- FUN_0804e930 @ 0804e930

void FUN_0804e930(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_08052cd0);
  return;
}


// ---- FUN_0804e948 @ 0804e948

void FUN_0804e948(void)

{
  FUN_0804e8f2(1,0xffff);
  return;
}


// ---- ~DatabaseError @ 0804e962

/* WARNING: Removing unreachable block (ram,0x0804e9c8) */
/* DatabaseError::~DatabaseError() */

void __thiscall DatabaseError::~DatabaseError(DatabaseError *this)

{
  *(undefined ***)this = &PTR__DatabaseError_080506f8;
                    /* try { // try from 0804e97b to 0804e97f has its CatchHandler @ 0804e9a9 */
  std::string::~string((string *)(this + 0xc));
                    /* try { // try from 0804e98d to 0804e991 has its CatchHandler @ 0804e9ae */
  std::string::~string((string *)(this + 8));
  std::string::~string((string *)(this + 4));
  return;
}


// ---- LogError @ 0804e9d8

/* AppLog::LogError(char const*) */

void AppLog::LogError(char *param_1)

{
  syslog(3,param_1);
  return;
}


// ---- FUN_0804e9f0 @ 0804e9f0

void FUN_0804e9f0(void)

{
  std::string::c_str();
  return;
}


// ---- FUN_0804ea0a @ 0804ea0a

void FUN_0804ea0a(void)

{
  std::string::c_str();
  return;
}


// ---- FUN_0804ea24 @ 0804ea24

void FUN_0804ea24(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR__DatabaseError_080506f8;
  std::string::string((string *)(param_1 + 1),(string *)(param_2 + 4));
                    /* try { // try from 0804ea5e to 0804ea62 has its CatchHandler @ 0804eaaa */
  std::string::string((string *)(param_1 + 2),(string *)(param_2 + 8));
                    /* try { // try from 0804ea77 to 0804ea7b has its CatchHandler @ 0804ea8d */
  std::string::string((string *)(param_1 + 3),(string *)(param_2 + 0xc));
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  return;
}


// ---- min<unsigned_int> @ 0804ead6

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


// ---- ~vector @ 0804eafc

/* std::vector<std::string, std::allocator<std::string > >::~vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::~vector
          (vector<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 0804eb11 to 0804eb15 has its CatchHandler @ 0804eb1b */
  _Destroy<std::string*>(*(string **)this,*(string **)(this + 4));
  _Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)this);
  return;
}


// ---- size @ 0804eb50

/* std::vector<std::string, std::allocator<std::string > >::size() const */

void std::vector<std::string,std::allocator<std::string>>::size(void)

{
  undefined1 *puVar1;
  __normal_iterator local_c [4];
  undefined1 local_8 [4];
  
  begin();
  puVar1 = local_8;
  end();
  __gnu_cxx::operator-(local_c,puVar1);
  return;
}


// ---- operator[] @ 0804eb8c

/* std::vector<std::string, std::allocator<std::string > >::operator[](unsigned int) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::operator[]
          (vector<std::string,std::allocator<std::string>> *this,uint param_1)

{
  int local_14;
  uint local_10;
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> local_c [4];
  
  local_10 = param_1;
  begin();
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  operator+(local_c,&local_14);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  operator*(local_c);
  return;
}


// ---- allocator @ 0804ebd4

/* std::allocator<std::string >::allocator() */

void std::allocator<std::string>::allocator(void)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator();
  return;
}


// ---- ~allocator @ 0804ebea

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- vector @ 0804ec00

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


// ---- push_back @ 0804ec1a

/* std::vector<std::string, std::allocator<std::string > >::push_back(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::push_back
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  undefined4 local_8;
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    end();
    _M_insert_aux(this,local_8,param_1);
  }
  else {
    _Construct<std::string,std::string>(*(string **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}


// ---- FUN_0804ec70 @ 0804ec70

string * FUN_0804ec70(string *param_1,string *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  if (param_2 != param_1) {
    local_c = std::vector<std::string,std::allocator<std::string>>::size();
    uVar1 = FUN_0804f5a2(param_1);
    if (uVar1 < local_c) {
      std::vector<std::string,std::allocator<std::string>>::end();
      std::vector<std::string,std::allocator<std::string>>::begin();
      local_10 = FUN_0804f5e8(param_1,local_c,local_18,local_14);
      std::_Destroy<std::string*>(*(string **)param_1,*(string **)(param_1 + 4));
      std::_Vector_base<std::string,std::allocator<std::string>>::_M_deallocate
                (param_1,*(uint *)param_1);
      *(undefined4 *)param_1 = local_10;
      *(uint *)(param_1 + 8) = local_c * 4 + *(int *)param_1;
    }
    else {
      uVar1 = std::vector<std::string,std::allocator<std::string>>::size();
      if (uVar1 < local_c) {
        local_30 = std::vector<std::string,std::allocator<std::string>>::size();
        puVar3 = &local_30;
        std::vector<std::string,std::allocator<std::string>>::begin();
        FUN_0804f6e2(&local_2c,local_34,puVar3);
        std::vector<std::string,std::allocator<std::string>>::begin();
        FUN_0804f716(local_38,local_2c);
        uVar4 = *(undefined4 *)(param_1 + 4);
        puVar3 = &local_3c;
        std::vector<std::string,std::allocator<std::string>>::end();
        local_44 = std::vector<std::string,std::allocator<std::string>>::size();
        puVar2 = &local_44;
        std::vector<std::string,std::allocator<std::string>>::begin();
        FUN_0804f6e2(&local_40,local_48,puVar2);
        std::
        uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                  (local_40,puVar3,local_3c,uVar4);
      }
      else {
        std::vector<std::string,std::allocator<std::string>>::begin();
        std::vector<std::string,std::allocator<std::string>>::end();
        std::vector<std::string,std::allocator<std::string>>::begin();
        FUN_0804f68e(&local_10,local_24,local_20,local_1c);
        std::vector<std::string,std::allocator<std::string>>::end();
        std::
        _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
                  (local_10,local_28);
      }
    }
    *(uint *)(param_1 + 4) = local_c * 4 + *(int *)param_1;
  }
  return param_1;
}


// ---- operator+ @ 0804ee94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, char const*) */

string * std::operator+(string *param_1,char *param_2)

{
  std::string::string(param_1,(string *)param_2);
                    /* try { // try from 0804eeb5 to 0804eeb9 has its CatchHandler @ 0804eebf */
  std::string::append((char *)param_1);
  return param_1;
}


// ---- vector @ 0804eeec

/* std::vector<int, std::allocator<int> >::vector(unsigned int) */

void __thiscall
std::vector<int,std::allocator<int>>::vector(vector<int,std::allocator<int>> *this,uint param_1)

{
  int *piVar1;
  int local_20;
  allocator local_1c [20];
  
  allocator<int>::allocator();
                    /* try { // try from 0804ef0f to 0804ef13 has its CatchHandler @ 0804ef19 */
  _Vector_base<int,std::allocator<int>>::_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this,param_1,local_1c);
  allocator<int>::~allocator((allocator<int> *)local_1c);
  local_20 = 0;
                    /* try { // try from 0804ef67 to 0804ef6b has its CatchHandler @ 0804ef77 */
  piVar1 = uninitialized_fill_n<int*,unsigned_int,int>(*(int **)this,param_1,&local_20);
  *(int **)(this + 4) = piVar1;
  return;
}


// ---- ~vector @ 0804ef9e

/* std::vector<int, std::allocator<int> >::~vector() */

void __thiscall std::vector<int,std::allocator<int>>::~vector(vector<int,std::allocator<int>> *this)

{
                    /* try { // try from 0804efb3 to 0804efb7 has its CatchHandler @ 0804efbd */
  _Destroy<int*>(*(int **)this,*(int **)(this + 4));
  _Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this);
  return;
}


// ---- operator[] @ 0804eff2

/* std::vector<int, std::allocator<int> >::operator[](unsigned int) */

void __thiscall
std::vector<int,std::allocator<int>>::operator[](vector<int,std::allocator<int>> *this,uint param_1)

{
  int local_14;
  uint local_10;
  __normal_iterator<int*,std::vector<int,std::allocator<int>>> local_c [4];
  
  local_10 = param_1;
  begin();
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator+
            (local_c,&local_14);
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator*(local_c);
  return;
}


// ---- ~_Vector_base @ 0804f03a

/* std::_Vector_base<std::string, std::allocator<std::string > >::~_Vector_base() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 0804f05d to 0804f061 has its CatchHandler @ 0804f067 */
  _M_deallocate((string *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- ~_Vector_impl @ 0804f09c

/* std::_Vector_base<std::string, std::allocator<std::string > >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_impl::~_Vector_impl
          (_Vector_impl *this)

{
  allocator<std::string>::~allocator((allocator<std::string> *)this);
  return;
}


// ---- ~allocator @ 0804f0b2

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- _Destroy<std::string*> @ 0804f0c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string*>(std::string*, std::string*) */

void std::_Destroy<std::string*>(string *param_1,string *param_2)

{
  __destroy_aux<std::string*>(param_1,param_2,0);
  return;
}


// ---- begin @ 0804f0e8

/* std::vector<std::string, std::allocator<std::string > >::begin() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::begin(void)

{
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  undefined4 *in_stack_00000008;
  string *local_c;
  
  local_c = (string *)*in_stack_00000008;
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,&local_c);
  return in_stack_00000004;
}


// ---- end @ 0804f114

/* std::vector<std::string, std::allocator<std::string > >::end() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::end(void)

{
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  int in_stack_00000008;
  string *local_c;
  
  local_c = *(string **)(in_stack_00000008 + 4);
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,&local_c);
  return in_stack_00000004;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 0804f140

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
                     (param_1,param_2,param_3,0);
  return psVar1;
}


// ---- operator- @ 0804f162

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


// ---- begin @ 0804f196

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


// ---- operator+ @ 0804f1b8

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator+(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         ,int *param_1)

{
  int *in_stack_0000000c;
  string *local_c;
  
  local_c = (string *)(*in_stack_0000000c * 4 + *param_1);
  __normal_iterator(this,&local_c);
  return this;
}


// ---- operator* @ 0804f1ec

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator*(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         )

{
  return *(undefined4 *)this;
}


// ---- new_allocator @ 0804f1f6

/* __gnu_cxx::new_allocator<std::string >::new_allocator() */

void __gnu_cxx::new_allocator<std::string>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 0804f1fc

/* __gnu_cxx::new_allocator<std::string >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::string>::~new_allocator(new_allocator<std::string> *this)

{
  return;
}


// ---- _Vector_base @ 0804f202

/* std::_Vector_base<std::string, std::allocator<std::string >
   >::_Vector_base(std::allocator<std::string > const&) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return;
}


// ---- _Construct<std::string,std::string> @ 0804f21c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::string, std::string >(std::string*, std::string const&) */

void std::_Construct<std::string,std::string>(string *param_1,string *param_2)

{
  string *this;
  
  this = operator_new(4,param_1);
  if (this != (string *)0x0) {
                    /* try { // try from 0804f245 to 0804f249 has its CatchHandler @ 0804f24f */
    std::string::string(this,param_2);
  }
  return;
}


// ---- operator.delete @ 0804f27a

/* operator delete(void*, void*) */

void operator_delete(void *param_1,void *param_2)

{
  return;
}


// ---- operator.new @ 0804f280

/* operator new(unsigned int, void*) */

void * operator_new(uint param_1,void *param_2)

{
  return param_2;
}


// ---- _M_insert_aux @ 0804f288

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
  string local_1c [20];
  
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
                    /* try { // try from 0804f3f0 to 0804f465 has its CatchHandler @ 0804f471 */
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
                    /* try { // try from 0804f2f2 to 0804f346 has its CatchHandler @ 0804f34c */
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


// ---- end @ 0804f57c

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


// ---- FUN_0804f5a2 @ 0804f5a2

void FUN_0804f5a2(int param_1)

{
  undefined1 *puVar1;
  string *local_10;
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  local_c [4];
  undefined1 local_8 [4];
  
  std::vector<std::string,std::allocator<std::string>>::begin();
  puVar1 = local_8;
  local_10 = *(string **)(param_1 + 8);
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(local_c,&local_10);
  __gnu_cxx::operator-(local_c,puVar1);
  return;
}


// ---- FUN_0804f5e8 @ 0804f5e8

undefined4
FUN_0804f5e8(_Vector_base<std::string,std::allocator<std::string>> *param_1,uint param_2,
            undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = std::_Vector_base<std::string,std::allocator<std::string>>::_M_allocate(param_1,param_2);
                    /* try { // try from 0804f611 to 0804f615 has its CatchHandler @ 0804f621 */
  std::
  uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
            (param_3,param_4,uVar1);
  return uVar1;
}


// ---- _M_deallocate @ 0804f66c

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


// ---- FUN_0804f68e @ 0804f68e

undefined4 FUN_0804f68e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0804fb04(param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0804f6c0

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
            (param_1,param_2,0);
  return;
}


// ---- FUN_0804f6e2 @ 0804f6e2

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
FUN_0804f6e2(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
             *param_1,int *param_2,int *param_3)

{
  string *local_c;
  
  local_c = (string *)(*param_3 * 4 + *param_2);
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(param_1,&local_c);
  return param_1;
}


// ---- FUN_0804f716 @ 0804f716

void FUN_0804f716(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0804fb98(param_1,param_2,param_3,0);
  return;
}


// ---- allocator @ 0804f738

/* std::allocator<int>::allocator() */

void std::allocator<int>::allocator(void)

{
  __gnu_cxx::new_allocator<int>::new_allocator();
  return;
}


// ---- ~allocator @ 0804f74e

/* std::allocator<int>::~allocator() */

void __thiscall std::allocator<int>::~allocator(allocator<int> *this)

{
  __gnu_cxx::new_allocator<int>::~new_allocator((new_allocator<int> *)this);
  return;
}


// ---- _Vector_base @ 0804f764

/* std::_Vector_base<int, std::allocator<int> >::_Vector_base(unsigned int, std::allocator<int>
   const&) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_base
          (_Vector_base<int,std::allocator<int>> *this,uint param_1,allocator *param_2)

{
  undefined4 uVar1;
  
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
                    /* try { // try from 0804f78b to 0804f78f has its CatchHandler @ 0804f7b6 */
  uVar1 = _M_allocate(this,param_1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  *(uint *)(this + 8) = param_1 * 4 + *(int *)this;
  return;
}


// ---- ~_Vector_impl @ 0804f7de

/* std::_Vector_base<int, std::allocator<int> >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<int>::~allocator((allocator<int> *)this);
  return;
}


// ---- ~allocator @ 0804f7f4

/* std::allocator<int>::~allocator() */

void __thiscall std::allocator<int>::~allocator(allocator<int> *this)

{
  __gnu_cxx::new_allocator<int>::~new_allocator((new_allocator<int> *)this);
  return;
}


// ---- ~_Vector_base @ 0804f80a

/* std::_Vector_base<int, std::allocator<int> >::~_Vector_base() */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::~_Vector_base
          (_Vector_base<int,std::allocator<int>> *this)

{
                    /* try { // try from 0804f82d to 0804f831 has its CatchHandler @ 0804f837 */
  _M_deallocate((int *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- uninitialized_fill_n<int*,unsigned_int,int> @ 0804f86c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::uninitialized_fill_n<int*, unsigned int, int>(int*, unsigned int, int const&) */

int * std::uninitialized_fill_n<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = __uninitialized_fill_n_aux<int*,unsigned_int,int>(param_1,param_2,param_3,0);
  return piVar1;
}


// ---- _Destroy<int*> @ 0804f88c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<int*>(int*, int*) */

void std::_Destroy<int*>(int *param_1,int *param_2)

{
  __destroy_aux<int*>(param_1,param_2,0);
  return;
}


// ---- begin @ 0804f8ac

/* std::vector<int, std::allocator<int> >::begin() */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> *
std::vector<int,std::allocator<int>>::begin(void)

{
  __normal_iterator<int*,std::vector<int,std::allocator<int>>> *in_stack_00000004;
  int **in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- operator+ @ 0804f8ce

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> * __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator+
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this,int *param_1)

{
  int *in_stack_0000000c;
  int *local_c;
  
  local_c = (int *)(*in_stack_0000000c * 4 + *param_1);
  __normal_iterator(this,&local_c);
  return this;
}


// ---- operator* @ 0804f902

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator*
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this)

{
  return *(undefined4 *)this;
}


// ---- __destroy_aux<std::string*> @ 0804f90c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::string*>(std::string*, std::string*, __false_type) */

void std::__destroy_aux<std::string*>(string *param_1,string *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    _Destroy<std::string>(param_1);
  }
  return;
}


// ---- _Vector_impl @ 0804f930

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


// ---- allocator @ 0804f966

/* std::allocator<std::string >::allocator(std::allocator<std::string > const&) */

void std::allocator<std::string>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 0804f980

/* __gnu_cxx::new_allocator<std::string >::new_allocator(__gnu_cxx::new_allocator<std::string >
   const&) */

void __gnu_cxx::new_allocator<std::string>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _M_allocate @ 0804f986

/* std::_Vector_base<std::string, std::allocator<std::string > >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_M_allocate
          (_Vector_base<std::string,std::allocator<std::string>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<std::string>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- __normal_iterator @ 0804f9a2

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


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 0804f9b2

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
  string *local_c;
  
  local_c = param_3;
  while( true ) {
                    /* try { // try from 0804f9ca to 0804f9ff has its CatchHandler @ 0804fa13 */
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    psVar2 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
             ::operator*(&param_1);
    _Construct<std::string,std::string>(local_c,psVar2);
    __gnu_cxx::
    __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
    operator++(&param_1);
    local_c = local_c + 4;
  }
  return local_c;
}


// ---- base @ 0804fa5c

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


// ---- __normal_iterator @ 0804fa64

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


// ---- copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0804fa74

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


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0804faa6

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


// ---- base @ 0804fad8

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::base() const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
base(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this)

{
  return this;
}


// ---- operator++ @ 0804fae0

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


// ---- deallocate @ 0804faee

/* __gnu_cxx::new_allocator<std::string >::deallocate(std::string*, unsigned int) */

void __gnu_cxx::new_allocator<std::string>::deallocate(string *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- FUN_0804fb04 @ 0804fb04

undefined4
FUN_0804fb04(undefined4 param_1,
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
  FUN_0804fe2c(param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0804fb50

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


// ---- FUN_0804fb98 @ 0804fb98

void FUN_0804fb98(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  param_1,__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_3;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           ::base(&param_2);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           ::base(&param_1);
  FUN_0804feb0(*puVar1,uVar2,uVar3,uVar4);
  return;
}


// ---- new_allocator @ 0804fbd0

/* __gnu_cxx::new_allocator<int>::new_allocator() */

void __gnu_cxx::new_allocator<int>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 0804fbd6

/* __gnu_cxx::new_allocator<int>::~new_allocator() */

void __thiscall __gnu_cxx::new_allocator<int>::~new_allocator(new_allocator<int> *this)

{
  return;
}


// ---- _Vector_impl @ 0804fbdc

/* std::_Vector_base<int, std::allocator<int> >::_Vector_impl::_Vector_impl(std::allocator<int>
   const&) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_impl::_Vector_impl
          (_Vector_impl *this,allocator *param_1)

{
  allocator<int>::allocator((allocator *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ---- allocator @ 0804fc12

/* std::allocator<int>::allocator(std::allocator<int> const&) */

void std::allocator<int>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<int>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 0804fc2c

/* __gnu_cxx::new_allocator<int>::new_allocator(__gnu_cxx::new_allocator<int> const&) */

void __gnu_cxx::new_allocator<int>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _M_allocate @ 0804fc32

/* std::_Vector_base<int, std::allocator<int> >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_M_allocate
          (_Vector_base<int,std::allocator<int>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<int>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- _M_deallocate @ 0804fc4e

/* std::_Vector_base<int, std::allocator<int> >::_M_deallocate(int*, unsigned int) */

void std::_Vector_base<int,std::allocator<int>>::_M_deallocate(int *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<int>::deallocate(param_1,param_2);
  }
  return;
}


// ---- __uninitialized_fill_n_aux<int*,unsigned_int,int> @ 0804fc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__uninitialized_fill_n_aux<int*, unsigned int, int>(int*, unsigned int, int const&,
   __true_type) */

int * std::__uninitialized_fill_n_aux<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = fill_n<int*,unsigned_int,int>(param_1,param_2,param_3);
  return piVar1;
}


// ---- __destroy_aux<int*> @ 0804fc8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<int*>(int*, int*, __true_type) */

void std::__destroy_aux<int*>(void)

{
  return;
}


// ---- __normal_iterator @ 0804fc92

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::__normal_iterator(int* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this,int **param_1)

{
  *(int **)this = *param_1;
  return;
}


// ---- _Destroy<std::string> @ 0804fca2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string >(std::string*) */

void std::_Destroy<std::string>(string *param_1)

{
  std::string::~string(param_1);
  return;
}


// ---- allocate @ 0804fcb8

/* __gnu_cxx::new_allocator<std::string >::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<std::string>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- operator!= @ 0804fcd2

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


// ---- operator++ @ 0804fd0a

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


// ---- operator* @ 0804fd18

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


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0804fd22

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


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0804fd6e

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
                    /* try { // try from 0804fd88 to 0804fdbb has its CatchHandler @ 0804fdde */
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


// ---- FUN_0804fe2c @ 0804fe2c

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
FUN_0804fe2c(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
             *param_1,undefined4 param_2,undefined4 param_3,
            __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
            param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  string *local_c;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_4);
  local_c = (string *)FUN_0804ff6c(param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(param_1,&local_c);
  return param_1;
}


// ---- operator!= @ 0804fe78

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


// ---- FUN_0804feb0 @ 0804feb0

void FUN_0804feb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0804ff6c(param_1,param_2,param_3,0);
  return;
}


// ---- allocate @ 0804fed0

/* __gnu_cxx::new_allocator<int>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<int>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- deallocate @ 0804feea

/* __gnu_cxx::new_allocator<int>::deallocate(int*, unsigned int) */

void __gnu_cxx::new_allocator<int>::deallocate(int *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- fill_n<int*,unsigned_int,int> @ 0804ff00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::fill_n<int*, unsigned int, int>(int*, unsigned int, int const&) */

int * std::fill_n<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}


// ---- __copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0804ff24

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
  string *local_c;
  
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_4);
  local_c = __copy_backward_aux<std::string*,std::string*>(param_2,param_3,(string *)*puVar1);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(param_1,&local_c);
  return param_1;
}


// ---- FUN_0804ff6c @ 0804ff6c

void FUN_0804ff6c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_5;
  
  FUN_0804ffba(&local_5,&param_1);
  FUN_0804ffc4(param_1,param_2,param_3,0);
  return;
}


// ---- __copy_backward_aux<std::string*,std::string*> @ 0804ff9e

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


// ---- FUN_0804ffba @ 0804ffba

undefined4 FUN_0804ffba(undefined4 param_1)

{
  return param_1;
}


// ---- FUN_0804ffc4 @ 0804ffc4

string * FUN_0804ffc4(string *param_1,int param_2,string *param_3)

{
  int local_8;
  
  for (local_8 = param_2 - (int)param_1 >> 2; 0 < local_8; local_8 = local_8 + -1) {
    std::string::operator=(param_3,param_1);
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  }
  return param_3;
}


// ---- copy @ 08050006

/* std::__copy_backward_dispatch<std::string*, std::string*, __false_type>::copy(std::string*,
   std::string*, std::string*) */

void std::__copy_backward_dispatch<std::string*,std::string*,__false_type>::copy
               (string *param_1,string *param_2,string *param_3)

{
  undefined1 local_5;
  
  __iterator_category<std::string*>((string **)&local_5);
  __copy_backward<std::string*,std::string*>(param_1,param_2,param_3,0);
  return;
}


// ---- __iterator_category<std::string*> @ 08050038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<std::string*>::iterator_category
   std::__iterator_category<std::string*>(std::string* const&) */

string ** std::__iterator_category<std::string*>(string **param_1)

{
  return param_1;
}


// ---- __copy_backward<std::string*,std::string*> @ 08050042

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_backward<std::string*, std::string*>(std::string*, std::string*,
   std::string*, std::random_access_iterator_tag) */

string * std::__copy_backward<std::string*,std::string*>
                   (int param_1,string *param_2,string *param_3)

{
  int local_8;
  
  for (local_8 = (int)param_2 - param_1 >> 2; 0 < local_8; local_8 = local_8 + -1) {
    param_2 = param_2 + -4;
    param_3 = param_3 + -4;
    std::string::operator=(param_3,param_2);
  }
  return param_3;
}


// ---- ~DatabaseError @ 08050086

/* DatabaseError::~DatabaseError() */

void __thiscall DatabaseError::~DatabaseError(DatabaseError *this)

{
  *(undefined ***)this = &PTR__DatabaseError_080506f8;
                    /* try { // try from 0805009f to 080500a3 has its CatchHandler @ 080500cd */
  std::string::~string((string *)(this + 0xc));
                    /* try { // try from 080500b1 to 080500b5 has its CatchHandler @ 080500d2 */
  std::string::~string((string *)(this + 8));
  std::string::~string((string *)(this + 4));
  operator_delete(this);
  return;
}


// ---- FUN_08050100 @ 08050100

/* WARNING: Removing unreachable block (ram,0x08050134) */
/* WARNING: Removing unreachable block (ram,0x08050136) */

void FUN_08050100(void)

{
  EVP_PKEY_CTX *in_stack_ffffffe4;
  
  _init(in_stack_ffffffe4);
  return;
}


// ---- FUN_08050150 @ 08050150

void FUN_08050150(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&DAT_080529d8)[iVar1])();
  }
  _fini();
  return;
}


// ---- FUN_08050190 @ 08050190

undefined4 __regparm3 FUN_08050190(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_FUN_080529dc;
  pcVar1 = (code *)PTR_FUN_080529dc;
  while (pcVar1 != (code *)0xffffffff) {
    ppuVar2 = ppuVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*ppuVar2;
  }
  return param_2;
}


// ---- _fini @ 080501b4

void __regparm3 _fini(undefined4 param_1)

{
  FUN_0804b8e0(param_1);
  return;
}


