// FUN_004cb242 at 004cb242

void FUN_004cb242(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (DAT_007a92a4 == (undefined4 *)(DAT_007a92a8 * 0x277c + DAT_007a92a0)) {
    FUN_004cbcf3();
  }
  puVar1 = DAT_007a92a4;
  DAT_007a92a4 = DAT_007a92a4 + 0x9df;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004cb495(puVar1,param_1);
  }
  return;
}

