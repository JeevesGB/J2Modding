// FUN_006ccf1b at 006ccf1b

undefined4 __cdecl FUN_006ccf1b(undefined4 *param_1)

{
  DWORD *pDVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 0x16;
    FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    return 0x16;
  }
  *param_1 = DAT_00766838;
  return 0;
}

