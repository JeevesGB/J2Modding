// FUN_00875ee9 at 00875ee9

uint FUN_00875ee9(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0097f40a();
  uVar1 = uVar1 | 0x10000000;
  if (-1 < (int)uVar1) {
    if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_008f1e09();
    }
    uVar1 = 0x80070057;
  }
  return uVar1;
}

