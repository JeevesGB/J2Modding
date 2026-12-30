// FUN_009c3b8e at 009c3b8e

undefined4 __thiscall FUN_009c3b8e(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_3 = 1;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4) + 8))();
      if (iVar1 != -0x7ffffff6) {
        param_3 = *(undefined4 **)(*(int *)(param_1 + 0x10) + iVar2 * 4);
        Remove(&param_3);
        iVar2 = iVar2 + -1;
        FUN_009c3a76();
        FUN_009c38dc(param_3,iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
  }
  return 0;
}

