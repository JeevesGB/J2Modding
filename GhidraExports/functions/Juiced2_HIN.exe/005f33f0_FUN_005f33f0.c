// FUN_005f33f0 at 005f33f0

int FUN_005f33f0(int param_1)

{
  int in_EAX;
  
  if (in_EAX == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
  InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX),0x4000);
  if ((*(uint *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX) & 0x40000000) != 0) {
    FUN_0056f130();
    in_EAX = 0;
  }
  *(int *)(param_1 + 4) = in_EAX;
  return param_1;
}

