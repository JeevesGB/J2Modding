// FUN_00b2cce4 at 00b2cce4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00b2cce4(undefined4 *param_1)

{
  char *pcVar1;
  
  if ((*(char *)*param_1 == '\'') && (pcVar1 = (char *)(*_DAT_100111a0)(*param_1), *pcVar1 != '\''))
  {
    return 1;
  }
  return 0;
}

