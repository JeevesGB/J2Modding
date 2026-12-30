// FUN_005d8d90 at 005d8d90

undefined4 * FUN_005d8d90(void)

{
  int *piVar1;
  int *in_EAX;
  bool bVar2;
  
  piVar1 = (int *)*in_EAX;
  if (piVar1 != DAT_007af28c) {
    if (piVar1 != (int *)0x0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*piVar1 + 4) + 4 + (int)piVar1),0x4000);
    }
    bVar2 = DAT_007af28c != (int *)0x0;
    DAT_007af28c = piVar1;
    if (bVar2) {
      FUN_0056f130();
    }
  }
  return &DAT_007af28c;
}

