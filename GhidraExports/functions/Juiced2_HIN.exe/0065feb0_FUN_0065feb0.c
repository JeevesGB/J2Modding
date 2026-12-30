// FUN_0065feb0 at 0065feb0

void FUN_0065feb0(void)

{
  int iVar1;
  int *in_EAX;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
    FUN_0066d400();
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  return;
}

