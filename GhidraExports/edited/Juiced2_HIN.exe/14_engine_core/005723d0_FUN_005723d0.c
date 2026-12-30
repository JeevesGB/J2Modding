// FUN_005723d0 at 005723d0

int * FUN_005723d0(int *param_1)

{
  int in_EAX;
  
  if (in_EAX == 0) {
    *param_1 = 0;
    return param_1;
  }
  InterlockedExchangeAdd((LONG *)(in_EAX + 4),0x4000);
  if ((*(uint *)(in_EAX + 4) & 0x40000000) != 0) {
    FUN_0056f130();
    in_EAX = 0;
  }
  *param_1 = in_EAX;
  return param_1;
}

