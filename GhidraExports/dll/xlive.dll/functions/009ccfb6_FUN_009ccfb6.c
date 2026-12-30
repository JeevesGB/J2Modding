// FUN_009ccfb6 at 009ccfb6

void __thiscall FUN_009ccfb6(undefined4 *param_1,int param_2)

{
  FUN_009ccf61();
  if (param_2 == 0) {
    param_1[1] = 0x80070057;
  }
  else {
    param_1[7] = param_2;
    *param_1 = 3;
  }
  return;
}

