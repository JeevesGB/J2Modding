// FUN_009a3ee1 at 009a3ee1

void FUN_009a3ee1(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00543191(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
  }
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 0;
    FUN_0045228a();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d436c(0x2c,puVar1);
}

