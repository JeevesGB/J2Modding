// FUN_00552b29 at 00552b29

DWORD __fastcall FUN_00552b29(undefined4 *param_1)

{
  HANDLE pvVar1;
  DWORD DVar2;
  
  SetLastError(0);
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)(&DAT_00a71060)[param_1[1]]);
  *param_1 = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    DVar2 = GetLastError();
    if (DVar2 == 0) {
      DVar2 = 0x507;
    }
    return DVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00552b63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar2 = GetLastError();
  return DVar2;
}

