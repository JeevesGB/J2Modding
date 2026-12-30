// FUN_005d8a50 at 005d8a50

undefined4 * FUN_005d8a50(void)

{
  int *piVar1;
  int *unaff_ESI;
  bool bVar2;
  
  piVar1 = (int *)*unaff_ESI;
  if (piVar1 != DAT_007af28c) {
    if (piVar1 != (int *)0x0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*piVar1 + 4) + 4 + (int)piVar1),0x4000);
    }
    bVar2 = DAT_007af28c != (int *)0x0;
    DAT_007af28c = (int *)*unaff_ESI;
    if (bVar2) {
      FUN_0056f130();
    }
  }
  return &DAT_007af28c;
}

