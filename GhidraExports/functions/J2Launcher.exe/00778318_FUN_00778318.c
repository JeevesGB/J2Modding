// FUN_00778318 at 00778318

undefined4 FUN_00778318(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x10);
  if (iVar1 != 0x10) {
    if (param_2 == 0) {
      if (*(int *)(param_3 + 0x14) == -1) {
        *(int *)(param_3 + 0x14) = iVar1;
      }
      else if (*(int *)(param_3 + 0x14) != iVar1) {
        return 0;
      }
      *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
      return 1;
    }
    if (param_2 < 5) {
      iVar1 = FUN_007780c7();
      if (iVar1 != 0) {
        *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 2;
        return 1;
      }
    }
    else if (((iVar1 < 0xd) && (*(char *)(param_1 + param_2) == '\0')) &&
            (iVar1 = FUN_00778049(param_1), iVar1 != 0)) {
      *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 4;
      return 1;
    }
  }
  return 0;
}

