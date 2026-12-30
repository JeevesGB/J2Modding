// FUN_0064d8f0 at 0064d8f0

undefined4 __thiscall FUN_0064d8f0(void *this,int *param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0xdc) != 0) {
    iVar1 = (**(code **)(*param_1 + 4))();
    if (iVar1 != 0) {
      FUN_00660d50();
      return 1;
    }
  }
  return 0;
}

