// FUN_00552b69 at 00552b69

DWORD __fastcall FUN_00552b69(undefined4 *param_1)

{
  HANDLE pvVar1;
  DWORD DVar2;
  
  SetLastError(0);
  pvVar1 = OpenEventW(0,1,(LPCWSTR)(&DAT_00a71060)[param_1[1]]);
  *param_1 = pvVar1;
  if (pvVar1 != (HANDLE)0x0) {
    return 0;
  }
  DVar2 = GetLastError();
  if (DVar2 == 0) {
    DVar2 = 0x507;
  }
  return DVar2;
}

