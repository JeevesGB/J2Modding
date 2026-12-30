// FUN_004c259f at 004c259f

void FUN_004c259f(undefined4 param_1)

{
  undefined4 *unaff_EDI;
  
  unaff_EDI[4] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xc] = 0;
  FUN_0057bad0();
  *unaff_EDI = param_1;
  if (unaff_EDI + 1 != (undefined4 *)0x0) {
    *(short *)(unaff_EDI + 1) = (short)param_1;
  }
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x2b] = 0;
  unaff_EDI[0x2c] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x21] = 0;
  unaff_EDI[0x2a] = 0;
  return;
}

