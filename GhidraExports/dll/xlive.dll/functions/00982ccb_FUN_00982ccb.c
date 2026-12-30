// FUN_00982ccb at 00982ccb

void __fastcall FUN_00982ccb(int *param_1)

{
  memset((void *)((int)param_1 + 0x12),0,0x100);
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[2] = 0;
  if (param_1[1] != 0) {
    FUN_0090b5b0(param_1[1]);
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    if (param_1[0x47] != 0) {
      FUN_0044fc25();
    }
    FUN_0090b5b0(*param_1);
    *param_1 = 0;
    FUN_0090b589();
    return;
  }
  return;
}

