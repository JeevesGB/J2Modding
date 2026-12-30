// FUN_0076d57e at 0076d57e

void FUN_0076d57e(int *param_1,int param_2)

{
  if (*param_1 != 0) {
    if ((*(byte *)(param_2 + 0x14) & 1) == 0) {
      FUN_0076ae65(*param_1);
    }
    else {
      FUN_0076ae1a();
    }
    *param_1 = 0;
  }
  return;
}

