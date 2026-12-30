// FUN_00601a80 at 00601a80

void FUN_00601a80(void)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *unaff_ESI = *unaff_EDI;
  uVar1 = unaff_EDI[1];
  unaff_ESI[1] = uVar1;
  unaff_ESI[2] = unaff_EDI[2];
  FUN_0060b7a0(uVar1,(undefined8 *)(unaff_EDI + 3));
  unaff_ESI[0x2f] = unaff_EDI[0x2f];
  unaff_ESI[0x30] = unaff_EDI[0x30];
  if (unaff_EDI[0x32] != unaff_ESI[0x32]) {
    unaff_ESI[0x32] = unaff_EDI[0x32];
  }
  unaff_ESI[0x33] = unaff_EDI[0x33];
  unaff_ESI[0x34] = unaff_EDI[0x34];
  return;
}

