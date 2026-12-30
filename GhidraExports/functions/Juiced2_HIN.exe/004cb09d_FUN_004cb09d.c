// FUN_004cb09d at 004cb09d

undefined4 * FUN_004cb09d(void)

{
  int *unaff_ESI;
  bool bVar1;
  
  if (*unaff_ESI != DAT_007a8aa0) {
    if (*unaff_ESI != 0) {
      FUN_0056f0c0();
    }
    bVar1 = DAT_007a8aa0 != 0;
    DAT_007a8aa0 = *unaff_ESI;
    if (bVar1) {
      FUN_0056f0d0();
    }
  }
  return &DAT_007a8aa0;
}

