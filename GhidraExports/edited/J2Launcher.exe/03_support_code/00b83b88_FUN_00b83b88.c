// FUN_00b83b88 at 00b83b88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00b83b88(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    iVar1 = FUN_00b83bc8(*(undefined1 *)*param_1);
    if (iVar1 == 0) break;
    uVar2 = (*_DAT_100111a0)(*param_1);
    *param_1 = uVar2;
  }
  return;
}

