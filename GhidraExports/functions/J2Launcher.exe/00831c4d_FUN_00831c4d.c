// FUN_00831c4d at 00831c4d

void FUN_00831c4d(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    if (*(int *)(param_1 + 8) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = *(undefined4 *)(param_1 + 4);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
    }
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = *(undefined4 *)(param_1 + 8);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 8);
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

