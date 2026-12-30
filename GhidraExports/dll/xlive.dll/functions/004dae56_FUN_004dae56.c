// FUN_004dae56 at 004dae56

void __thiscall FUN_004dae56(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(int *)(param_1 + 0x14) == 0) && (0 < *(int *)(param_1 + 0xc))) {
    do {
      if (*(int *)(param_1 + 0x18) != *(int *)(*(int *)(param_1 + 4) + iVar1 * 4)) {
        FUN_004d95ea(param_2);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  return;
}

