// FUN_0040c974 at 0040c974

void FUN_0040c974(char *param_1)

{
  undefined4 *in_EAX;
  
  in_EAX[1] = *in_EAX;
  FUN_00570020(param_1);
  FUN_0040ca01();
  for (; (param_1 != (char *)0x0 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    FUN_0040c8e8(*param_1);
  }
  FUN_0040c8e8(0);
  return;
}

