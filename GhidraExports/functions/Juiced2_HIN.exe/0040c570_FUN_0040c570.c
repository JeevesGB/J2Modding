// FUN_0040c570 at 0040c570

void FUN_0040c570(char *param_1)

{
  undefined4 *in_EAX;
  
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  if (param_1 != (char *)0x0) {
    FUN_00570020(param_1);
    FUN_0040ca01();
    do {
      if (*param_1 == '\0') break;
      FUN_0040c8e8(*param_1);
      param_1 = param_1 + 1;
    } while (param_1 != (char *)0x0);
    FUN_0040c8e8(0);
  }
  return;
}

