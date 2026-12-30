// FUN_0085fb00 at 0085fb00

int __thiscall FUN_0085fb00(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = FUN_00840790(*(int *)(param_1 + 8));
    if (iVar1 != 2) {
      FUN_008407d2(*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
      if ((-1 < iVar1) && (*(undefined1 *)(param_1 + 4) = 1, param_2 != (undefined1 *)0x0)) {
        *param_2 = 1;
      }
    }
  }
  return iVar1;
}

