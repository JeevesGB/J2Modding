// FUN_00544cd0 at 00544cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00544cd0(int param_1)

{
  int iVar1;
  int unaff_EDI;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(unaff_EDI + 0x1d8) != param_1) {
    if (*(int *)(unaff_EDI + 0x1d8) == 4) {
      FUN_00401148(&local_10);
      FUN_005b6640(*(int *)(unaff_EDI + 0x178),unaff_EDI + 0x17c,0,0);
      FUN_00544b30(0);
      iVar1 = *(int *)(unaff_EDI + 0x150);
      *(undefined4 *)(iVar1 + 0x38) = local_10;
      *(undefined4 *)(iVar1 + 0x48) = local_c;
      *(undefined4 *)(iVar1 + 0x58) = local_8;
      FUN_005b64f0();
      *(undefined4 *)(unaff_EDI + 0x23c) = 0x3f800000;
    }
    *(int *)(unaff_EDI + 0x1d8) = param_1;
    *(undefined4 *)(unaff_EDI + 0x1dc) = 1;
    if (param_1 == 4) {
      FUN_005b68f0(*(int *)(unaff_EDI + 0x178),unaff_EDI + 0x17c);
      iVar1 = *(int *)(unaff_EDI + 0x178);
      *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(unaff_EDI + 0x220);
      *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(unaff_EDI + 0x224);
      *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(unaff_EDI + 0x228);
      FUN_005b64f0();
      if ((_DAT_007deab0 & 1) == 0) {
        _DAT_007deab0 = _DAT_007deab0 | 1;
        DAT_007deaa0 = 0;
        DAT_007deaa4 = 0;
        DAT_007deaa8 = 0xc3fa0000;
      }
      iVar1 = *(int *)(unaff_EDI + 0x180);
      *(undefined4 *)(iVar1 + 0x38) = DAT_007deaa0;
      *(undefined4 *)(iVar1 + 0x48) = DAT_007deaa4;
      *(undefined4 *)(iVar1 + 0x58) = DAT_007deaa8;
      FUN_005b64f0();
      *(undefined4 *)(unaff_EDI + 0x210) = 0xbdf5c28f;
      *(undefined4 *)(unaff_EDI + 0x214) = DAT_0078f288;
      *(undefined4 *)(unaff_EDI + 0x218) = 0;
    }
  }
  return;
}

