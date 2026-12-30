// FUN_008799f1 at 008799f1

void __fastcall FUN_008799f1(int *param_1)

{
  if ((code *)param_1[2] != (code *)0x0) {
    (*(code *)param_1[2])();
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  if (*param_1 != 0) {
    *param_1 = 0;
  }
  return;
}

