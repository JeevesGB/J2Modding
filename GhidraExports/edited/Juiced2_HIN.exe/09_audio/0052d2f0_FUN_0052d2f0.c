// FUN_0052d2f0 at 0052d2f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052d2f0(void)

{
  undefined4 *unaff_ESI;
  bool bVar1;
  
  bVar1 = DAT_007a0adc == 0;
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = IJETSndOS::vftable;
  if (bVar1) {
    _DAT_007810b8 = _DAT_007810b8 & 0xfffff7ff;
  }
  bVar1 = DAT_007a0ad8 == 0;
  *unaff_ESI = CJETSndDX9::vftable;
  if (bVar1) {
    FUN_0052d910();
  }
  return;
}

