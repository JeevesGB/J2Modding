// FUN_00831ff6 at 00831ff6

undefined4 FUN_00831ff6(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  if (param_2 < 0xd) {
    if (10 < param_2) {
      return 1;
    }
    if ((param_2 != 1) && (param_2 != 3)) {
      if (param_2 == 8) {
        return *(undefined4 *)(param_1 + 0x10);
      }
      if (param_2 == 9) {
        *(undefined4 *)(param_1 + 0x10) = param_3;
        return 1;
      }
    }
  }
  else if (param_2 != 0xd) {
    if (param_2 == 0x68) {
      FUN_00831fbe(param_1);
      *(undefined4 *)(param_1 + 0x1c) = *param_4;
      *(undefined4 *)(param_1 + 0x10) = param_3;
      *(undefined4 *)(param_1 + 0xc) = 1;
      return 1;
    }
    if (param_2 == 0x69) {
      if (*(int *)(param_1 + 0xc) != 0) {
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = *(undefined4 *)(param_1 + 0x1c);
        }
        return *(undefined4 *)(param_1 + 0x1c);
      }
      return 0xffffffff;
    }
  }
  return 0;
}

