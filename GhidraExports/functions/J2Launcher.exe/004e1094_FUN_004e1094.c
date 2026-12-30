// FUN_004e1094 at 004e1094

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_004e1094(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_00a0b6b0 == 0) {
    uVar1 = FUN_004df92b(&DAT_00c639d8);
    DAT_00a0b6b0 = thunk_FUN_004e2a97(0,1,uVar1);
    if (DAT_00a0b6b0 != 0) {
      iVar2 = (*DAT_00cc7492)();
      if (iVar2 != 0xb7) {
        return 1;
      }
      thunk_FUN_004e2b5b(DAT_00a0b6b0);
      thunk_FUN_004e22ef(DAT_00a0b6b0);
    }
  }
  return 0;
}

