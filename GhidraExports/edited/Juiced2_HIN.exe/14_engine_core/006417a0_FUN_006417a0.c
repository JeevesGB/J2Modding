// FUN_006417a0 at 006417a0

undefined4 * FUN_006417a0(void)

{
  int iVar1;
  int *in_EAX;
  bool bVar2;
  
  iVar1 = *in_EAX;
  if (iVar1 != DAT_007b5ae4) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(iVar1 + 0x2c),0x4000);
    }
    bVar2 = DAT_007b5ae4 != 0;
    DAT_007b5ae4 = iVar1;
    if (bVar2) {
      FUN_0056f130();
    }
  }
  return &DAT_007b5ae4;
}

