// FUN_008826a6 at 008826a6

uint __thiscall FUN_008826a6(int param_1,int param_2)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = *(int *)(param_1 + 0xdc + param_2 * 4);
  if (iVar1 < 6) {
    return 1;
  }
  if (7 < iVar1) {
    if (iVar1 == 8) {
      return *(uint *)(param_1 + 0x1318);
    }
    if (iVar1 == 9) {
      iVar1 = FUN_008821df();
      if (((iVar1 != 0) && (*(int *)(extraout_ECX + 0x34) != 0)) &&
         (iVar1 = FUN_00882230(*(int *)(extraout_ECX + 0x34)), iVar1 == 0)) {
        return 1;
      }
    }
    else if (iVar1 != 0x12) {
      return 1;
    }
    return 0;
  }
  return (uint)(*(int *)(param_1 + 0x131c) == 0);
}

