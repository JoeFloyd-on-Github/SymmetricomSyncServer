// ---- _init @ 08048d04

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  FUN_08048e34();
  FUN_08048e90();
  iVar1 = FUN_080495d0();
  return iVar1;
}


// ---- FUN_08048d1c @ 08048d1c

void FUN_08048d1c(void)

{
  (*(code *)PTR_0804aa6c)();
  return;
}


// ---- entry @ 08048e10

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(&LAB_08048ebc,param_2,&param_3,FUN_08049540,FUN_08049590,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---- FUN_08048e34 @ 08048e34

undefined4 __regparm3 FUN_08048e34(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___0804aa60 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___0804aa60)();
  }
  return param_2;
}


// ---- FUN_08048e60 @ 08048e60

void __regparm3 FUN_08048e60(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  if (__bss_start == '\0') {
    while (pcVar1 = *(code **)PTR_DAT_0804aab0, pcVar1 != (code *)0x0) {
      PTR_DAT_0804aab0 = PTR_DAT_0804aab0 + 4;
      (*pcVar1)(param_1,uVar2);
    }
    __bss_start = '\x01';
  }
  return;
}


// ---- FUN_08048e90 @ 08048e90

/* WARNING: Removing unreachable block (ram,0x08048ea8) */

void FUN_08048e90(void)

{
  return;
}


// ---- vector @ 080490ee

/* std::vector<int, std::allocator<int> >::vector(unsigned int) */

void __thiscall
std::vector<int,std::allocator<int>>::vector(vector<int,std::allocator<int>> *this,uint param_1)

{
  int *piVar1;
  int local_20;
  allocator local_1c [20];
  
  allocator<int>::allocator();
                    /* try { // try from 08049111 to 08049115 has its CatchHandler @ 0804911b */
  _Vector_base<int,std::allocator<int>>::_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this,param_1,local_1c);
  allocator<int>::~allocator((allocator<int> *)local_1c);
  local_20 = 0;
                    /* try { // try from 08049169 to 0804916d has its CatchHandler @ 08049179 */
  piVar1 = uninitialized_fill_n<int*,unsigned_int,int>(*(int **)this,param_1,&local_20);
  *(int **)(this + 4) = piVar1;
  return;
}


// ---- ~vector @ 080491a0

/* std::vector<int, std::allocator<int> >::~vector() */

void __thiscall std::vector<int,std::allocator<int>>::~vector(vector<int,std::allocator<int>> *this)

{
                    /* try { // try from 080491b5 to 080491b9 has its CatchHandler @ 080491bf */
  _Destroy<int*>(*(int **)this,*(int **)(this + 4));
  _Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this);
  return;
}


// ---- operator[] @ 080491f4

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


// ---- allocator @ 0804923c

/* std::allocator<int>::allocator() */

void std::allocator<int>::allocator(void)

{
  __gnu_cxx::new_allocator<int>::new_allocator();
  return;
}


// ---- ~allocator @ 08049252

/* std::allocator<int>::~allocator() */

void __thiscall std::allocator<int>::~allocator(allocator<int> *this)

{
  __gnu_cxx::new_allocator<int>::~new_allocator((new_allocator<int> *)this);
  return;
}


// ---- _Vector_base @ 08049268

/* std::_Vector_base<int, std::allocator<int> >::_Vector_base(unsigned int, std::allocator<int>
   const&) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_base
          (_Vector_base<int,std::allocator<int>> *this,uint param_1,allocator *param_2)

{
  undefined4 uVar1;
  
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
                    /* try { // try from 0804928f to 08049293 has its CatchHandler @ 080492ba */
  uVar1 = _M_allocate(this,param_1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  *(uint *)(this + 8) = param_1 * 4 + *(int *)this;
  return;
}


// ---- ~_Vector_impl @ 080492e2

/* std::_Vector_base<int, std::allocator<int> >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<int>::~allocator((allocator<int> *)this);
  return;
}


// ---- ~allocator @ 080492f8

/* std::allocator<int>::~allocator() */

void __thiscall std::allocator<int>::~allocator(allocator<int> *this)

{
  __gnu_cxx::new_allocator<int>::~new_allocator((new_allocator<int> *)this);
  return;
}


// ---- ~_Vector_base @ 0804930e

/* std::_Vector_base<int, std::allocator<int> >::~_Vector_base() */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::~_Vector_base
          (_Vector_base<int,std::allocator<int>> *this)

{
                    /* try { // try from 08049331 to 08049335 has its CatchHandler @ 0804933b */
  _M_deallocate((int *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- uninitialized_fill_n<int*,unsigned_int,int> @ 08049370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::uninitialized_fill_n<int*, unsigned int, int>(int*, unsigned int, int const&) */

int * std::uninitialized_fill_n<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = __uninitialized_fill_n_aux<int*,unsigned_int,int>(param_1,param_2,param_3,0);
  return piVar1;
}


// ---- _Destroy<int*> @ 08049390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<int*>(int*, int*) */

void std::_Destroy<int*>(int *param_1,int *param_2)

{
  __destroy_aux<int*>(param_1,param_2,0);
  return;
}


// ---- begin @ 080493b0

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


// ---- operator+ @ 080493d2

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


// ---- operator* @ 08049406

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator*
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this)

{
  return *(undefined4 *)this;
}


// ---- new_allocator @ 08049410

/* __gnu_cxx::new_allocator<int>::new_allocator() */

void __gnu_cxx::new_allocator<int>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 08049416

/* __gnu_cxx::new_allocator<int>::~new_allocator() */

void __thiscall __gnu_cxx::new_allocator<int>::~new_allocator(new_allocator<int> *this)

{
  return;
}


// ---- _Vector_impl @ 0804941c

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


// ---- allocator @ 08049452

/* std::allocator<int>::allocator(std::allocator<int> const&) */

void std::allocator<int>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<int>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 0804946c

/* __gnu_cxx::new_allocator<int>::new_allocator(__gnu_cxx::new_allocator<int> const&) */

void __gnu_cxx::new_allocator<int>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _M_allocate @ 08049472

/* std::_Vector_base<int, std::allocator<int> >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_M_allocate
          (_Vector_base<int,std::allocator<int>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<int>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- _M_deallocate @ 0804948e

/* std::_Vector_base<int, std::allocator<int> >::_M_deallocate(int*, unsigned int) */

void std::_Vector_base<int,std::allocator<int>>::_M_deallocate(int *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<int>::deallocate(param_1,param_2);
  }
  return;
}


// ---- __uninitialized_fill_n_aux<int*,unsigned_int,int> @ 080494b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__uninitialized_fill_n_aux<int*, unsigned int, int>(int*, unsigned int, int const&,
   __true_type) */

int * std::__uninitialized_fill_n_aux<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = fill_n<int*,unsigned_int,int>(param_1,param_2,param_3);
  return piVar1;
}


// ---- __destroy_aux<int*> @ 080494cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<int*>(int*, int*, __true_type) */

void std::__destroy_aux<int*>(void)

{
  return;
}


// ---- __normal_iterator @ 080494d2

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::__normal_iterator(int* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this,int **param_1)

{
  *(int **)this = *param_1;
  return;
}


// ---- allocate @ 080494e2

/* __gnu_cxx::new_allocator<int>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<int>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- deallocate @ 080494fc

/* __gnu_cxx::new_allocator<int>::deallocate(int*, unsigned int) */

void __gnu_cxx::new_allocator<int>::deallocate(int *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- fill_n<int*,unsigned_int,int> @ 08049512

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


// ---- FUN_08049540 @ 08049540

/* WARNING: Removing unreachable block (ram,0x08049574) */
/* WARNING: Removing unreachable block (ram,0x08049576) */

void FUN_08049540(void)

{
  EVP_PKEY_CTX *in_stack_ffffffe4;
  
  _init(in_stack_ffffffe4);
  return;
}


// ---- FUN_08049590 @ 08049590

void FUN_08049590(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&DAT_0804a95c)[iVar1])();
  }
  _fini();
  return;
}


// ---- FUN_080495d0 @ 080495d0

undefined4 __regparm3 FUN_080495d0(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0804a95c;
  pcVar1 = DAT_0804a95c;
  while (pcVar1 != (code *)0xffffffff) {
    puVar2 = puVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*puVar2;
  }
  return param_2;
}


// ---- _fini @ 080495f4

void __regparm3 _fini(undefined4 param_1)

{
  FUN_08048e60(param_1);
  return;
}


