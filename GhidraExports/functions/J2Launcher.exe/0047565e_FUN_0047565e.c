// FUN_0047565e at 0047565e

bool FUN_0047565e(undefined1 *param_1)

{
  int iVar1;
  undefined1 local_13c [156];
  undefined1 local_a0 [156];
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = local_a0;
    iVar1 = FUN_00474bc7(local_13c,param_1);
    if (iVar1 == 0) {
      return false;
    }
  }
  if ((*(int *)(param_1 + 0x10) != 1) || (*(uint *)(param_1 + 4) < 4)) {
    return false;
  }
  if (*(uint *)(param_1 + 4) == 4) {
    if (*(uint *)(param_1 + 8) < 10) {
      return false;
    }
    if (*(uint *)(param_1 + 8) == 10) {
      return 0x886 < *(ushort *)(param_1 + 0xc);
    }
  }
  return true;
}

