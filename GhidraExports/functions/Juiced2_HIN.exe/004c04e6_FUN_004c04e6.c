// FUN_004c04e6 at 004c04e6

void FUN_004c04e6(short *param_1)

{
  short sVar1;
  uint *in_EAX;
  
  if (*in_EAX < in_EAX[1]) {
    in_EAX[1] = in_EAX[1] - 1;
  }
  FUN_00570040(param_1);
  FUN_0040ca01();
  sVar1 = *param_1;
  while (sVar1 != 0) {
    FUN_0040c8e8((char)*param_1);
    param_1 = param_1 + 1;
    sVar1 = *param_1;
  }
  FUN_0040c8e8(0);
  return;
}

