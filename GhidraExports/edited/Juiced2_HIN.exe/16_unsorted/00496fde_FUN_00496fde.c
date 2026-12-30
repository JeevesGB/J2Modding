// FUN_00496fde at 00496fde

void FUN_00496fde(void)

{
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = CAiTrackSample::vftable;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0x10] = 0;
  FUN_00497072((int)unaff_ESI,*(undefined1 *)(*unaff_EDI + 0xc));
  FUN_0049713a(unaff_EDI);
  return;
}

