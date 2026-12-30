// FUN_00b2ca54 at 00b2ca54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00b2ca54(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    iVar1 = FUN_00b2ca94(*(undefined1 *)*param_1);
    if (iVar1 == 0) break;
    uVar2 = (*_DAT_100111a0)(*param_1);
    *param_1 = uVar2;
  }
  return;
}

