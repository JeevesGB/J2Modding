// FUN_008435e8 at 008435e8

undefined4 __thiscall FUN_008435e8(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (0xe < *(uint *)(param_1 + 0x180)) {
    return 0xb;
  }
  iVar1 = *(uint *)(param_1 + 0x180) + 1;
  *(int *)(param_1 + 0x180) = iVar1;
  *(undefined4 **)(param_1 + iVar1 * 0x18) = param_2;
  *(undefined4 *)(param_1 + 4 + *(int *)(param_1 + 0x180) * 0x18) = param_3;
  *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x180) * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x10 + *(int *)(param_1 + 0x180) * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14 + *(int *)(param_1 + 0x180) * 0x18) = 0;
  if (param_2 != (undefined4 *)0x0) {
    if (param_2[1] != 0) {
      *(undefined4 *)(param_1 + 8 + *(int *)(param_1 + 0x180) * 0x18) = *param_2;
      return 0;
    }
    *(undefined4 *)(param_1 + 8 + *(int *)(param_1 + 0x180) * 0x18) = 0;
  }
  return 0;
}

