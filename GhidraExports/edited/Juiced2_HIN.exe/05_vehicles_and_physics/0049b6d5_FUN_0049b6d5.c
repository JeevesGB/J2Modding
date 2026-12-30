// FUN_0049b6d5 at 0049b6d5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049b6d5(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[2] = 0x3e99999a;
  *(undefined1 *)(unaff_ESI + 1) = 1;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = in_EAX;
  *unaff_ESI = CAiESeparation::vftable;
  if (DAT_007a72bc != 0) {
    FUN_0056e3b0(DAT_007a72bc);
  }
  _DAT_007a72c0 = 8;
  DAT_007a72bc = FUN_00401086(0x60);
  return;
}

