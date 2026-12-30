// FUN_009c7bde at 009c7bde

undefined4 __thiscall FUN_009c7bde(int param_1,int param_2,undefined4 *param_3)

{
  *param_3 = 1;
  if (*(int *)(param_2 + 0x14) == 0) {
    if (*(int *)(param_2 + 0x10) != 0) {
      FUN_0093ebe7(param_1 + 0xc,*(int *)(param_2 + 0x10));
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_2 + 0x14);
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00936e40(*(int *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return 0;
}

