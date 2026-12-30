// ATL::CSimpleStringT<char,0>::Reallocate at 00555639

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::Reallocate(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<char,0>::Reallocate(CSimpleStringT<char,0> *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(int *)this + -0x10);
  if ((*(int *)(*(int *)this + -8) < param_1) && (0 < param_1)) {
    iVar2 = (**(code **)(*(int *)*puVar1 + 8))(puVar1,param_1,2);
    if (iVar2 != 0) goto LAB_00555668;
  }
  iVar2 = FUN_00555601();
LAB_00555668:
  *(int *)this = iVar2 + 0x10;
  return;
}

