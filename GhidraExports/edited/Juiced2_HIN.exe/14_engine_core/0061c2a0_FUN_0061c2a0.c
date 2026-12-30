// FUN_0061c2a0 at 0061c2a0

int * FUN_0061c2a0(int *param_1)

{
  int in_EAX;
  
  if (in_EAX == 0) {
    *param_1 = 0;
    return param_1;
  }
  InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(in_EAX + 8) + 4) + 0xc + in_EAX),0x4000);
  if ((*(uint *)(*(int *)(*(int *)(in_EAX + 8) + 4) + 0xc + in_EAX) & 0x40000000) != 0) {
    FUN_0056f130();
    in_EAX = 0;
  }
  *param_1 = in_EAX;
  return param_1;
}

