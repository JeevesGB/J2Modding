// FUN_00660ea0 at 00660ea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00660ea0(int *param_1,int *param_2)

{
  int iVar1;
  int *unaff_EDI;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = (int)jet::Physics::public_interface::IWheel::vftable;
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 0;
  FUN_00650cf0();
  FUN_005d8c00();
  FUN_005fe580(param_1);
  iVar1 = *param_2;
  if (iVar1 != unaff_EDI[3]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = unaff_EDI[3];
    unaff_EDI[3] = *param_2;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  iVar1 = DAT_0078f290;
  unaff_EDI[5] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[9] = iVar1;
  unaff_EDI[0xc] = 0x3f800000;
  _memset(unaff_EDI + 0xd,0,0xcc);
  _DAT_00768ce0 = DAT_00768890 * DAT_007688a0;
  unaff_EDI[0x40] = 0;
  unaff_EDI[0x41] = 0;
  unaff_EDI[0x42] = 0;
  unaff_EDI[0x47] = 0;
  unaff_EDI[0x48] = 0;
  unaff_EDI[0x49] = 0;
  if (_DAT_00768ce0 == 0.0) {
    _DAT_00768ce0 = 0.0;
  }
  else {
    _DAT_00768ce0 = (DAT_0076888c * DAT_007688a4) / _DAT_00768ce0;
  }
  unaff_EDI[0x4a] = 0;
  unaff_EDI[0x4b] = *(int *)(unaff_EDI[2] + 0x48);
  unaff_EDI[0x4c] = 0x3f800000;
  unaff_EDI[0x4d] = 0;
  unaff_EDI[0x4e] = 0;
  unaff_EDI[0x50] = 0;
  unaff_EDI[0x51] = 0;
  unaff_EDI[0x52] = 0x3f800000;
  unaff_EDI[0x54] = 0;
  unaff_EDI[0x55] = 0;
  unaff_EDI[0x58] = 0;
  unaff_EDI[0x57] = 0;
  unaff_EDI[0x56] = 0;
  unaff_EDI[0x5a] = 0;
  unaff_EDI[0x5b] = 0;
  unaff_EDI[0x5e] = 0;
  unaff_EDI[0x5d] = 0;
  unaff_EDI[0x5c] = 0;
  unaff_EDI[0x60] = 0;
  unaff_EDI[0x61] = 0;
  unaff_EDI[0x62] = 0;
  unaff_EDI[99] = 0;
  unaff_EDI[100] = 0;
  unaff_EDI[0x43] = 0;
  unaff_EDI[0x65] = 0;
  FUN_00661720(unaff_EDI);
  return;
}

