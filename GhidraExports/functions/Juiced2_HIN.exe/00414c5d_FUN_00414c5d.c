// FUN_00414c5d at 00414c5d

void FUN_00414c5d(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_EDI;
  
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0x19] = 0;
  unaff_EDI[0xc] = 0;
  *unaff_EDI = 0;
  unaff_EDI[0x15] = 0;
  unaff_EDI[0x18b] = 0;
  unaff_EDI[0x18a] = 0;
  unaff_EDI[0x18c] = 0;
  unaff_EDI[399] = 0;
  unaff_EDI[0x18e] = 0;
  unaff_EDI[400] = 0;
  unaff_EDI[0x193] = 0;
  unaff_EDI[0x192] = 0;
  unaff_EDI[0x194] = 0;
  unaff_EDI[0x198] = 0;
  unaff_EDI[0x197] = 0;
  unaff_EDI[0x199] = 0;
  unaff_EDI[0x165] = 0;
  unaff_EDI[0x188] = 0x40a00000;
  unaff_EDI[0x187] = 0x40a00000;
  unaff_EDI[0x186] = 0x40a00000;
  unaff_EDI[0x189] = 0;
  FUN_00499865(0x80);
  puVar1 = unaff_EDI + 0x1d2;
  puVar2 = unaff_EDI + 0x19b;
  iVar4 = 5;
  do {
    *puVar2 = 0;
    iVar3 = 10;
    do {
      puVar1[-0x32] = 0;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  unaff_EDI[0x204] = 0;
  return;
}

