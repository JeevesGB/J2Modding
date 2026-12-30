// FUN_004f2a0c at 004f2a0c

void __fastcall FUN_004f2a0c(undefined4 *param_1)

{
  if (param_1[8] == 0) {
    FUN_004f27c4();
    param_1[8] = 1;
  }
  FUN_005431b5(param_1[2]);
  param_1[2] = 0;
  FUN_005431b5(param_1[1]);
  param_1[1] = 0;
  FUN_005431b5(*param_1);
  *param_1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}

