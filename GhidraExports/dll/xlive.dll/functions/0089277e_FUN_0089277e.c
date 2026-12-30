// FUN_0089277e at 0089277e

undefined4 __thiscall FUN_0089277e(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(**(int **)(param_1 + 8) + param_2 * 4) + 4);
    if (iVar1 == 0) {
      uVar2 = FUN_0086b94c(0x28);
    }
    else {
      FUN_009c16a4(iVar1);
      uVar2 = FUN_009c0f9a();
    }
  }
  return uVar2;
}

