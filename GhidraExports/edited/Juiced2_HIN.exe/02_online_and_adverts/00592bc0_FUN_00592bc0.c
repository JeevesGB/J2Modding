// FUN_00592bc0 at 00592bc0

undefined4 * FUN_00592bc0(void)

{
  LONG *lpAddend;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_ESI;
  
  piVar1 = (int *)*unaff_ESI;
  piVar2 = DAT_007adbc4;
  if (piVar1 != DAT_007adbc4) {
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    piVar1 = DAT_007adbc4;
    piVar2 = (int *)*unaff_ESI;
    if ((DAT_007adbc4 != (int *)0x0) &&
       (lpAddend = DAT_007adbc4 + 1, DAT_007adbc4 = (int *)*unaff_ESI,
       uVar3 = InterlockedDecrement(lpAddend), piVar2 = DAT_007adbc4, (uVar3 & 0x3fff) == 0)) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
      piVar2 = DAT_007adbc4;
    }
  }
  DAT_007adbc4 = piVar2;
  return &DAT_007adbc4;
}

