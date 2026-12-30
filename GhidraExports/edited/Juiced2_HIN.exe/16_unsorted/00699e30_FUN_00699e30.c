// FUN_00699e30 at 00699e30

void FUN_00699e30(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *unaff_ESI = *unaff_EDI;
  unaff_ESI[1] = unaff_EDI[1];
  unaff_ESI[2] = unaff_EDI[2];
  unaff_ESI[3] = unaff_EDI[3];
  unaff_ESI[3] = unaff_EDI[3];
  iVar1 = unaff_EDI[4];
  unaff_ESI[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  FUN_00699e80(unaff_EDI + 5);
  unaff_ESI[0x13] = unaff_EDI[0x13];
  unaff_ESI[0x14] = unaff_EDI[0x14];
  return;
}

