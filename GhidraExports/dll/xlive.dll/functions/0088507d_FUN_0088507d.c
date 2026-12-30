// FUN_0088507d at 0088507d

undefined4 __thiscall FUN_0088507d(int param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = param_1;
  if (*(int *)(param_1 + 0x1e00) != 0) {
    do {
      *(int *)((int)param_2 + uVar1 * 4) = iVar2;
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x30;
    } while (uVar1 < *(uint *)(param_1 + 0x1e00));
  }
  qsort(param_2,*(size_t *)(param_1 + 0x1e00),4,FUN_00884f7f);
  return 0;
}

