// FUN_00599910 at 00599910

/* WARNING: Removing unreachable block (ram,0x00599952) */

void FUN_00599910(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  while (param_1 = iVar1, param_1 != 0) {
    FUN_00599910(*(int *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    FUN_005994d0((int *)(param_1 + 0x14));
    if (param_1 != 0) {
      FUN_0056e3b0(param_1);
    }
  }
  return;
}

