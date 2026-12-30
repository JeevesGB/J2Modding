// FUN_00694ff0 at 00694ff0

/* WARNING: Removing unreachable block (ram,0x0069513d) */

int FUN_00694ff0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x10) == iVar1 * 100 + *(int *)(param_1 + 0xc)) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_0062d820(uVar2);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = iVar1 + 100;
  if (iVar1 != 0) {
    FUN_0062dd70();
  }
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 100 + -1;
}

