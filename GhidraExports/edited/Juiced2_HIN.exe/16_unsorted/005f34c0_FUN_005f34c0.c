// FUN_005f34c0 at 005f34c0

undefined4 * FUN_005f34c0(undefined4 *param_1)

{
  int *in_EAX;
  
  if (in_EAX == (int *)0x0) {
    *param_1 = 0;
    return param_1;
  }
  InterlockedExchangeAdd((LONG *)(*(int *)(*in_EAX + 4) + 4 + (int)in_EAX),0x4000);
  if ((*(uint *)(*(int *)(*in_EAX + 4) + 4 + (int)in_EAX) & 0x40000000) != 0) {
    FUN_0056f130();
    in_EAX = (int *)0x0;
  }
  *param_1 = in_EAX;
  return param_1;
}

