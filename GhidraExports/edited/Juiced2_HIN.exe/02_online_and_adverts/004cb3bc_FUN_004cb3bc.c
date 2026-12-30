// FUN_004cb3bc at 004cb3bc

void FUN_004cb3bc(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *extraout_ECX;
  void *this;
  
  this = DAT_007a8ac4;
  if (DAT_007a8ac0 == (undefined4 *)((int)DAT_007a8ac4 * 0x8c + DAT_007a8abc)) {
    FUN_004cbed2();
    this = extraout_ECX;
  }
  puVar1 = DAT_007a8ac0;
  DAT_007a8ac0 = DAT_007a8ac0 + 0x23;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004cb528(this,puVar1,param_1);
  }
  return;
}

