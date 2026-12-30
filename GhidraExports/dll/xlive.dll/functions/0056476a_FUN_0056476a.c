// FUN_0056476a at 0056476a

void FUN_0056476a(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *local_14;
  short local_10;
  
  if ((((param_1 & 1) != 0) && (piVar2 = (int *)(param_1 - *DAT_00a716c0), piVar2 != (int *)0x0)) &&
     (piVar2[1] != 0)) {
    local_14 = piVar2;
    for (local_10 = *(short *)((int)piVar2 + 10); local_10 != 0; local_10 = local_10 + -1) {
      iVar1 = *local_14 - (local_14[1] + *DAT_00a716c0);
      if (iVar1 != 0) {
        FUN_00562761(iVar1);
      }
      local_14 = local_14 + 3;
    }
    if (piVar2 != (int *)0x0) {
      FUN_00562761(piVar2);
    }
  }
  return;
}

