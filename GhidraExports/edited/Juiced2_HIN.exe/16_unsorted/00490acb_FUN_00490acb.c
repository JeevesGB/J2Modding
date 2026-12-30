// FUN_00490acb at 00490acb

int FUN_00490acb(int param_1)

{
  int iVar1;
  int *piVar2;
  int *local_18;
  int *local_14;
  
  FUN_004c053d();
  if (local_18 != local_14) {
    piVar2 = local_18;
    do {
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + 0x18) == *(int *)(param_1 + 4)) {
        if (local_18 == (int *)0x0) {
          return iVar1;
        }
        FUN_0056e3b0((int)local_18);
        return iVar1;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != local_14);
  }
  if (local_18 != (int *)0x0) {
    FUN_0056e3b0((int)local_18);
  }
  return 0;
}

