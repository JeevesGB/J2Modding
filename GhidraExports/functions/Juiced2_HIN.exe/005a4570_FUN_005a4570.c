// FUN_005a4570 at 005a4570

void FUN_005a4570(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *unaff_ESI = *unaff_EDI;
  unaff_ESI[1] = unaff_EDI[1];
  unaff_ESI[2] = unaff_EDI[2];
  unaff_ESI[2] = unaff_EDI[2];
  unaff_ESI[3] = unaff_EDI[3];
  unaff_ESI[4] = unaff_EDI[4];
  unaff_ESI[5] = unaff_EDI[5];
  unaff_ESI[6] = unaff_EDI[6];
  unaff_ESI[8] = unaff_EDI[8];
  unaff_ESI[9] = unaff_EDI[9];
  unaff_ESI[10] = unaff_EDI[10];
  unaff_ESI[0xb] = unaff_EDI[0xb];
  unaff_ESI[0xc] = unaff_EDI[0xc];
  unaff_ESI[0xd] = unaff_EDI[0xd];
  unaff_ESI[0xe] = unaff_EDI[0xe];
  unaff_ESI[0xf] = unaff_EDI[0xf];
  unaff_ESI[0x10] = unaff_EDI[0x10];
  unaff_ESI[0x11] = unaff_EDI[0x11];
  unaff_ESI[0x12] = unaff_EDI[0x12];
  unaff_ESI[0x13] = unaff_EDI[0x13];
  unaff_ESI[0x14] = unaff_EDI[0x14];
  unaff_ESI[0x15] = unaff_EDI[0x15];
  iVar1 = unaff_EDI[0x16];
  if (iVar1 != unaff_ESI[0x16]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = unaff_ESI[0x16];
    unaff_ESI[0x16] = unaff_EDI[0x16];
    if (iVar1 != 0) {
      FUN_0056cd30();
    }
  }
  iVar1 = unaff_EDI[0x17];
  if (iVar1 != unaff_ESI[0x17]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = unaff_ESI[0x17];
    unaff_ESI[0x17] = unaff_EDI[0x17];
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  unaff_ESI[0x18] = unaff_EDI[0x18];
  return;
}

