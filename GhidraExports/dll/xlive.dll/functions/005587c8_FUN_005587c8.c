// FUN_005587c8 at 005587c8

undefined4 FUN_005587c8(int param_1,byte param_2,int param_3)

{
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        return 0x80070057;
      }
      param_3 = (*(int *)(param_1 + 8) - param_3) + -1;
    }
    else {
      param_3 = *(int *)(param_1 + 0xc) + param_3;
    }
  }
  if ((-1 < param_3) && (param_3 < *(int *)(param_1 + 8))) {
    *(int *)(param_1 + 0xc) = param_3;
    return 0;
  }
  return 0x80070057;
}

