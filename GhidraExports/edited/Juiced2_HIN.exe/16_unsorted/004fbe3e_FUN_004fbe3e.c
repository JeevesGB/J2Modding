// FUN_004fbe3e at 004fbe3e

void FUN_004fbe3e(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)*unaff_ESI;
  DAT_007992b0 = unaff_ESI;
  unaff_ESI[9] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[10] = 0;
  iVar3 = 10;
  puVar2 = puVar1;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 5;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1[0x32] = 0;
  puVar1[0x34] = 0;
  puVar1[0x33] = 0;
  FUN_004ff31b();
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x10] = 0x42c80000;
  return;
}

