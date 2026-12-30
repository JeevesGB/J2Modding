// FUN_0040c5ba at 0040c5ba

void FUN_0040c5ba(char *param_1)

{
  char cVar1;
  uint *in_EAX;
  
  if (*in_EAX < in_EAX[1]) {
    in_EAX[1] = in_EAX[1] - 1;
  }
  FUN_00570020(param_1);
  FUN_0040ca01();
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    FUN_0040c8e8(cVar1);
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  FUN_0040c8e8(0);
  return;
}

