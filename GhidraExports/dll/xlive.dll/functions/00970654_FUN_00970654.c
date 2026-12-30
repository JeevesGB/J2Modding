// FUN_00970654 at 00970654

int FUN_00970654(int *param_1,int *param_2)

{
  if (*param_1 == 0x1500f0) {
    if (*(int *)(param_1[0x18d] + 0x52c) != 0) {
      FUN_009b269f(*(int *)(param_1[0x18d] + 0x52c));
      *(undefined4 *)(param_1[0x18d] + 0x52c) = 0;
    }
    *param_2 = param_1[0x18d];
    param_1[0x18d] = 0;
  }
  else {
    *param_2 = 0;
  }
  return *param_1;
}

