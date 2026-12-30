// FUN_0047577f at 0047577f

undefined4 FUN_0047577f(undefined1 *param_1)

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
  if ((*(int *)(param_1 + 0x10) == 2) &&
     ((5 < *(uint *)(param_1 + 4) || ((*(uint *)(param_1 + 4) == 5 && (*(int *)(param_1 + 8) != 0)))
      ))) {
    return 1;
  }
  return 0;
}

