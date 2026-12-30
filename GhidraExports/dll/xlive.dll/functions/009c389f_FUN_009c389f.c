// FUN_009c389f at 009c389f

undefined4 __fastcall FUN_009c389f(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + iVar1 * 4) + 4))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x14));
  }
  RemoveAll();
  RemoveAll();
  FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
  return 0;
}

