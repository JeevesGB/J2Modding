// FUN_00831c93 at 00831c93

void FUN_00831c93(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 != 0) && (param_4 != 0)) {
    if (*(int *)(param_4 + 0xc) != 0) {
      FUN_00831c4d(param_4);
    }
    *(int *)(param_4 + 0xc) = param_1;
    if (param_2 == 0) {
      if (((param_3 == 0) || (param_3 == *(int *)(param_1 + 0x10))) ||
         (*(int *)(param_3 + 0xc) != param_1)) {
        *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_1 + 0x10);
        if (*(int *)(param_1 + 0x10) == 0) {
          *(int *)(param_1 + 0x14) = param_4;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x10) + 8) = param_4;
        }
        *(int *)(param_1 + 0x10) = param_4;
      }
      else {
        *(int *)(param_4 + 4) = param_3;
        *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_3 + 8);
        if (*(int *)(param_3 + 8) == 0) {
          *(int *)(param_1 + 0x10) = param_4;
        }
        else {
          *(int *)(*(int *)(param_3 + 8) + 4) = param_4;
        }
        *(int *)(param_3 + 8) = param_4;
      }
    }
    else if (param_2 == 1) {
      if (((param_3 == 0) || (param_3 == *(int *)(param_1 + 0x14))) ||
         (*(int *)(param_3 + 0xc) != param_1)) {
        *(int *)(param_4 + 0xc) = param_1;
        *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x14) == 0) {
          *(int *)(param_1 + 0x10) = param_4;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x14) + 4) = param_4;
        }
        *(int *)(param_1 + 0x14) = param_4;
      }
      else {
        *(int *)(param_4 + 8) = param_3;
        *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_3 + 4);
        if (*(int *)(param_3 + 4) == 0) {
          *(int *)(param_1 + 0x14) = param_4;
        }
        else {
          *(int *)(*(int *)(param_3 + 4) + 8) = param_4;
        }
        *(int *)(param_3 + 4) = param_4;
      }
    }
  }
  return;
}

