// FUN_0049a612 at 0049a612

void FUN_0049a612(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[2] = 0x3ee66666;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = in_EAX;
  *(undefined1 *)(unaff_ESI + 1) = 1;
  *unaff_ESI = CAiELateralAvoidance::vftable;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xe] = 0xbf800000;
  *(undefined1 *)(unaff_ESI + 0xf) = 0;
  if (DAT_007a72b4 == 0) {
    if (DAT_007a72b0 != 0) {
      FUN_0056e3b0(DAT_007a72b0);
    }
    DAT_007a72b4 = 0xf;
    DAT_007a72b0 = FUN_00401086(0x1a4);
  }
  return;
}

