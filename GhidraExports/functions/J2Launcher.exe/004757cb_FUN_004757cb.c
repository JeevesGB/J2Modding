// FUN_004757cb at 004757cb

undefined4 FUN_004757cb(undefined1 *param_1)

{
  int iVar1;
  undefined1 local_13c [156];
  undefined1 local_a0 [156];
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = local_a0;
    iVar1 = FUN_00474bc7(local_13c,param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_0047577f(param_1);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 4) != 5) {
      return 1;
    }
    if (*(int *)(param_1 + 8) == 1) {
      if (1 < *(ushort *)(param_1 + 0x94)) {
        return 1;
      }
    }
    else {
      if (*(int *)(param_1 + 8) != 2) {
        return 1;
      }
      if (*(short *)(param_1 + 0x94) != 0) {
        return 1;
      }
    }
  }
  return 0;
}

