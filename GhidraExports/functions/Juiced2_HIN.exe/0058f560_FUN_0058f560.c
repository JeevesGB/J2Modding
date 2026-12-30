// FUN_0058f560 at 0058f560

void FUN_0058f560(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0058f490();
    DAT_007adbf4 = DAT_007adbf4 - 1;
    *(short *)(DAT_007adbf0 + (uint)DAT_007adbf4 * 2) = (short)(iVar1 - DAT_007adbe8 >> 3);
  }
  FUN_00592ce0(param_1 + 0x5c);
  FUN_004cb01e();
  param_1[0x16] = (int)jet::Network::User::vftable;
  return;
}

