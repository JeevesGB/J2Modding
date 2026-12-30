// ATL::CSimpleStringT<char,0>::Fork at 0055571d

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::Fork(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<char,0>::Fork(CSimpleStringT<char,0> *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = *(int *)this;
  iVar2 = *(int *)(iVar1 + -0xc);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(iVar1 + -0x10) + 0x10))();
  iVar4 = (**(code **)*puVar3)(param_1,2);
  if (iVar4 == 0) {
    FUN_00555601();
  }
  if (iVar2 < param_1) {
    param_1 = iVar2;
  }
  FUN_0055558a(iVar4 + 0x10,param_1 + 1,iVar1,param_1 + 1);
  *(int *)(iVar4 + 4) = iVar2;
  FUN_005555e7();
  *(int *)this = iVar4 + 0x10;
  return;
}

