// FUN_0076ae1a at 0076ae1a

void FUN_0076ae1a(int *param_1)

{
  uint uVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_0076b8c7(*param_1,param_1[2] << 2);
      if ((*(byte *)(param_1 + 4) & 2) == 0) {
        FUN_0076374b(*param_1);
      }
    }
    uVar1 = param_1[4];
    FUN_0076b8c7(param_1,0x14);
    if ((uVar1 & 1) != 0) {
      FUN_0076374b(param_1);
    }
  }
  return;
}

