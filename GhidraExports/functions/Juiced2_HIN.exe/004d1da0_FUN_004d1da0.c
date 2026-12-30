// FUN_004d1da0 at 004d1da0

bool __fastcall FUN_004d1da0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8);
  iVar1 = *(int *)(iVar2 + 0x37c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x358) + 0x48) -
            *(int *)(*(int *)(DAT_007a08e8 + 0x358) + 0x44);
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x358) + 0x58) -
            *(int *)(*(int *)(DAT_007a08e8 + 0x358) + 0x54);
  }
  if ((uint)(iVar1 / 0x2c8) <= param_1) {
    return false;
  }
  FUN_00673640(param_1 * 0x2c8,(undefined4 *)(iVar2 + 0x148));
  iVar2 = FUN_004d1f59(1);
  return iVar2 != 0;
}

