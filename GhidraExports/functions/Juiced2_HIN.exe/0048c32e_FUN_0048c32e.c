// FUN_0048c32e at 0048c32e

void __fastcall FUN_0048c32e(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  
  *param_1 = *in_EAX;
  uVar1 = in_EAX[1];
  param_1[4] = 1;
  param_1[1] = uVar1;
  param_1[6] = param_1 + 2;
  param_1[2] = in_EAX[2];
  param_1[3] = in_EAX[3];
  param_1[7] = 0;
  param_1[5] = param_1[3];
  FUN_0048c368();
  return;
}

