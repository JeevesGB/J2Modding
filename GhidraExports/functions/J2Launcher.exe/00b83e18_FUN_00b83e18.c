// FUN_00b83e18 at 00b83e18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00b83e18(undefined4 *param_1)

{
  char *pcVar1;
  
  if ((*(char *)*param_1 == '\'') && (pcVar1 = (char *)(*_DAT_100111a0)(*param_1), *pcVar1 != '\''))
  {
    return 1;
  }
  return 0;
}

