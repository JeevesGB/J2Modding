// FUN_00457343 at 00457343

void FUN_00457343(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *unaff_ESI = *unaff_EDI;
  unaff_ESI[1] = unaff_EDI[1];
  unaff_ESI[2] = unaff_EDI[2];
  unaff_ESI[3] = unaff_EDI[3];
  iVar1 = unaff_EDI[4];
  unaff_ESI[4] = iVar1;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  unaff_ESI[5] = unaff_EDI[5];
  unaff_ESI[6] = unaff_EDI[6];
  unaff_ESI[7] = unaff_EDI[7];
  unaff_ESI[8] = unaff_EDI[8];
  unaff_ESI[9] = unaff_EDI[9];
  unaff_ESI[10] = unaff_EDI[10];
  return;
}

