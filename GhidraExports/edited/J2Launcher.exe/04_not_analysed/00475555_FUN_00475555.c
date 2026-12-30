// FUN_00475555 at 00475555

bool FUN_00475555(undefined1 *param_1)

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
  return *(int *)(param_1 + 0x10) == 1;
}

