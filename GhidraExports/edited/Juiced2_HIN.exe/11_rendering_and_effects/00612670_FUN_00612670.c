// FUN_00612670 at 00612670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00612670(int param_1)

{
  int *piVar1;
  
  while( true ) {
    piVar1 = FUN_006126a0(param_1);
    if (piVar1 != (int *)0x0) break;
    _DAT_007a0e40 = _DAT_007a0e40 + 1;
  }
  return;
}

