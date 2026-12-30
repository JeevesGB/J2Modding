// ocscpy at 00b82e18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    wchar_t * __cdecl ocscpy(wchar_t *,wchar_t const *)
   
   Library: Visual Studio 2003 Debug */

wchar_t * __cdecl ocscpy(wchar_t *param_1,wchar_t *param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  
  iVar1 = (*_DAT_10011048)(param_2);
  pwVar2 = (wchar_t *)FUN_00b8b9e8(param_1,param_2,iVar1 * 2 + 2);
  return pwVar2;
}

