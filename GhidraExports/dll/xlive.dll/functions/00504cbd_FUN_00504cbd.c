// FUN_00504cbd at 00504cbd

void FUN_00504cbd(void)

{
  DWORD DVar1;
  wchar_t *pwVar2;
  BOOL BVar3;
  int iVar4;
  _STARTUPINFOW local_490;
  _PROCESS_INFORMATION local_44c;
  HANDLE local_43c;
  LPWSTR local_438;
  HANDLE local_434;
  undefined4 local_430;
  int local_42c;
  uint local_428;
  undefined1 local_418 [520];
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_434 = (HANDLE)0x0;
  local_430 = 0;
  DVar1 = FUN_0097f866(&local_430);
  if ((int)DVar1 < 0) goto LAB_00504eee;
  if (local_42c != 0) {
    DVar1 = 0x80151002;
    goto LAB_00504eee;
  }
  if ((local_428 & 0x20) != 0) {
    DVar1 = 0x80150009;
    goto LAB_00504eee;
  }
  FID_conflict__StringCchCopyW_12(local_210,0x104,local_418);
  pwVar2 = wcsrchr(local_210,L'\\');
  FID_conflict__StringCchCopyW_12
            (pwVar2 + 1,0x104 - ((int)(pwVar2 + 1) - (int)local_210 >> 1),L"Content\\Setup.exe");
  local_438 = (LPWSTR)FUN_00543191(0x2c);
  if (local_438 == (LPWSTR)0x0) {
    DVar1 = 0x8007000e;
  }
  else {
    local_43c = GetCurrentProcess();
    SetLastError(0);
    BVar3 = DuplicateHandle(local_43c,local_43c,local_43c,&local_434,0,1,2);
    if (BVar3 == 0) {
      DVar1 = GetLastError();
      if (DVar1 == 0) {
        DVar1 = 0x507;
LAB_00504dde:
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
      else if (0 < (int)DVar1) goto LAB_00504dde;
      local_434 = (HANDLE)0x0;
    }
    else {
      iVar4 = FUN_004d9674(local_438,0x16,L"/p %Ix",local_434);
      if ((-1 < iVar4) && (iVar4 = FUN_004fed88(), iVar4 == 0)) {
        _StringCchCatA_12(local_438,0x16,L" /passive");
      }
      memset(&local_490,0,0x44);
      local_490.cb = 0x44;
      local_490.dwFlags = 0x40;
      SetLastError(0);
      BVar3 = CreateProcessW(local_210,local_438,(LPSECURITY_ATTRIBUTES)0x0,
                             (LPSECURITY_ATTRIBUTES)0x0,1,0,(LPVOID)0x0,(LPCWSTR)0x0,&local_490,
                             &local_44c);
      if (BVar3 == 0) {
        DVar1 = GetLastError();
        if (DVar1 == 0) {
          DVar1 = 0x507;
        }
        else if ((int)DVar1 < 1) goto LAB_00504eda;
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
      else {
        Ordinal_5251(local_44c.hThread);
        Ordinal_5251(local_44c.hProcess);
        local_428 = local_428 | 0x20;
        local_430 = 1;
        FUN_0097f866(&local_430);
        DVar1 = 0;
      }
    }
  }
LAB_00504eda:
  if (local_438 != (LPWSTR)0x0) {
    FUN_005431b5(local_438);
  }
LAB_00504eee:
  if ((local_434 != (HANDLE)0x0) && ((int)DVar1 < 0)) {
    Ordinal_5251(local_434);
  }
  FUN_0045228a();
  return;
}

