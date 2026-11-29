// ---- _init @ 08048d50

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  FUN_08048ea4();
  FUN_08048f00();
  iVar1 = FUN_080496e0();
  return iVar1;
}


// ---- FUN_08048d68 @ 08048d68

void FUN_08048d68(void)

{
  (*(code *)PTR_0804ab7c)();
  return;
}


// ---- entry @ 08048e80

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(&LAB_08048f2c,param_2,&param_3,FUN_08049650,FUN_080496a0,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---- FUN_08048ea4 @ 08048ea4

undefined4 __regparm3 FUN_08048ea4(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___0804ab70 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___0804ab70)();
  }
  return param_2;
}


// ---- FUN_08048ed0 @ 08048ed0

void __regparm3 FUN_08048ed0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  if (__bss_start == '\0') {
    while (pcVar1 = *(code **)PTR_DAT_0804abc8, pcVar1 != (code *)0x0) {
      PTR_DAT_0804abc8 = PTR_DAT_0804abc8 + 4;
      (*pcVar1)(param_1,uVar2);
    }
    __bss_start = '\x01';
  }
  return;
}


// ---- FUN_08048f00 @ 08048f00

/* WARNING: Removing unreachable block (ram,0x08048f18) */

void FUN_08048f00(void)

{
  return;
}


// ---- vector @ 080491fe

/* std::vector<int, std::allocator<int> >::vector(unsigned int) */

void __thiscall
std::vector<int,std::allocator<int>>::vector(vector<int,std::allocator<int>> *this,uint param_1)

{
  int *piVar1;
  int local_20;
  allocator local_1c [20];
  
  allocator<int>::allocator();
                    /* try { // try from 08049221 to 08049225 has its CatchHandler @ 0804922b */
  _Vector_base<int,std::allocator<int>>::_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this,param_1,local_1c);
  allocator<int>::~allocator((allocator<int> *)local_1c);
  local_20 = 0;
                    /* try { // try from 08049279 to 0804927d has its CatchHandler @ 08049289 */
  piVar1 = uninitialized_fill_n<int*,unsigned_int,int>(*(int **)this,param_1,&local_20);
  *(int **)(this + 4) = piVar1;
  return;
}


// ---- ~vector @ 080492b0

/* std::vector<int, std::allocator<int> >::~vector() */

void __thiscall std::vector<int,std::allocator<int>>::~vector(vector<int,std::allocator<int>> *this)

{
                    /* try { // try from 080492c5 to 080492c9 has its CatchHandler @ 080492cf */
  _Destroy<int*>(*(int **)this,*(int **)(this + 4));
  _Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this);
  return;
}


// ---- operator[] @ 08049304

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


// ---- allocator @ 0804934c

/* std::allocator<int>::allocator() */

void std::allocator<int>::allocator(void)

{
  __gnu_cxx::new_allocator<int>::new_allocator();
  return;
}


// ---- ~allocator @ 08049362

/* std::allocator<int>::~allocator() */

void __thiscall std::allocator<int>::~allocator(allocator<int> *this)

{
  __gnu_cxx::new_allocator<int>::~new_allocator((new_allocator<int> *)this);
  return;
}


// ---- _Vector_base @ 08049378

/* std::_Vector_base<int, std::allocator<int> >::_Vector_base(unsigned int, std::allocator<int>
   const&) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_base
          (_Vector_base<int,std::allocator<int>> *this,uint param_1,allocator *param_2)

{
  undefined4 uVar1;
  
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
                    /* try { // try from 0804939f to 080493a3 has its CatchHandler @ 080493ca */
  uVar1 = _M_allocate(this,param_1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  *(uint *)(this + 8) = param_1 * 4 + *(int *)this;
  return;
}


// ---- ~_Vector_impl @ 080493f2

/* std::_Vector_base<int, std::allocator<int> >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<int>::~allocator((allocator<int> *)this);
  return;
}


// ---- ~allocator @ 08049408

/* std::allocator<int>::~allocator() */

void __thiscall std::allocator<int>::~allocator(allocator<int> *this)

{
  __gnu_cxx::new_allocator<int>::~new_allocator((new_allocator<int> *)this);
  return;
}


// ---- ~_Vector_base @ 0804941e

/* std::_Vector_base<int, std::allocator<int> >::~_Vector_base() */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::~_Vector_base
          (_Vector_base<int,std::allocator<int>> *this)

{
                    /* try { // try from 08049441 to 08049445 has its CatchHandler @ 0804944b */
  _M_deallocate((int *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- uninitialized_fill_n<int*,unsigned_int,int> @ 08049480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::uninitialized_fill_n<int*, unsigned int, int>(int*, unsigned int, int const&) */

int * std::uninitialized_fill_n<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = __uninitialized_fill_n_aux<int*,unsigned_int,int>(param_1,param_2,param_3,0);
  return piVar1;
}


// ---- _Destroy<int*> @ 080494a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<int*>(int*, int*) */

void std::_Destroy<int*>(int *param_1,int *param_2)

{
  __destroy_aux<int*>(param_1,param_2,0);
  return;
}


// ---- begin @ 080494c0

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


// ---- operator+ @ 080494e2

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


// ---- operator* @ 08049516

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator*
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this)

{
  return *(undefined4 *)this;
}


// ---- new_allocator @ 08049520

/* __gnu_cxx::new_allocator<int>::new_allocator() */

void __gnu_cxx::new_allocator<int>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 08049526

/* __gnu_cxx::new_allocator<int>::~new_allocator() */

void __thiscall __gnu_cxx::new_allocator<int>::~new_allocator(new_allocator<int> *this)

{
  return;
}


// ---- _Vector_impl @ 0804952c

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


// ---- allocator @ 08049562

/* std::allocator<int>::allocator(std::allocator<int> const&) */

void std::allocator<int>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<int>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 0804957c

/* __gnu_cxx::new_allocator<int>::new_allocator(__gnu_cxx::new_allocator<int> const&) */

void __gnu_cxx::new_allocator<int>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _M_allocate @ 08049582

/* std::_Vector_base<int, std::allocator<int> >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_M_allocate
          (_Vector_base<int,std::allocator<int>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<int>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- _M_deallocate @ 0804959e

/* std::_Vector_base<int, std::allocator<int> >::_M_deallocate(int*, unsigned int) */

void std::_Vector_base<int,std::allocator<int>>::_M_deallocate(int *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<int>::deallocate(param_1,param_2);
  }
  return;
}


// ---- __uninitialized_fill_n_aux<int*,unsigned_int,int> @ 080495c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__uninitialized_fill_n_aux<int*, unsigned int, int>(int*, unsigned int, int const&,
   __true_type) */

int * std::__uninitialized_fill_n_aux<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = fill_n<int*,unsigned_int,int>(param_1,param_2,param_3);
  return piVar1;
}


// ---- __destroy_aux<int*> @ 080495dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<int*>(int*, int*, __true_type) */

void std::__destroy_aux<int*>(void)

{
  return;
}


// ---- __normal_iterator @ 080495e2

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::__normal_iterator(int* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this,int **param_1)

{
  *(int **)this = *param_1;
  return;
}


// ---- allocate @ 080495f2

/* __gnu_cxx::new_allocator<int>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<int>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- deallocate @ 0804960c

/* __gnu_cxx::new_allocator<int>::deallocate(int*, unsigned int) */

void __gnu_cxx::new_allocator<int>::deallocate(int *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- fill_n<int*,unsigned_int,int> @ 08049622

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


// ---- FUN_08049650 @ 08049650

/* WARNING: Removing unreachable block (ram,0x08049684) */
/* WARNING: Removing unreachable block (ram,0x08049686) */

void FUN_08049650(void)

{
  EVP_PKEY_CTX *in_stack_ffffffe4;
  
  _init(in_stack_ffffffe4);
  return;
}


// ---- FUN_080496a0 @ 080496a0

void FUN_080496a0(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&DAT_0804aa6c)[iVar1])();
  }
  _fini();
  return;
}


// ---- FUN_080496e0 @ 080496e0

undefined4 __regparm3 FUN_080496e0(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0804aa6c;
  pcVar1 = DAT_0804aa6c;
  while (pcVar1 != (code *)0xffffffff) {
    puVar2 = puVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*puVar2;
  }
  return param_2;
}


// ---- _fini @ 08049704

void __regparm3 _fini(undefined4 param_1)

{
  FUN_08048ed0(param_1);
  return;
}


