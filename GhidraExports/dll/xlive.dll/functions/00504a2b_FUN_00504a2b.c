// FUN_00504a2b at 00504a2b

void FUN_00504a2b(LPCWSTR param_1)

{
  DWORD DVar1;
  wchar_t *pwVar2;
  int iVar3;
  HANDLE hSourceProcessHandle;
  BOOL BVar4;
  _STARTUPINFOW local_494;
  _PROCESS_INFORMATION local_450;
  LPCWSTR local_440;
  uint local_43c;
  HANDLE local_438;
  LPWSTR local_434;
  undefined4 local_430;
  int local_42c;
  uint local_428;
  undefined1 local_418 [520];
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_440 = param_1;
  local_438 = (HANDLE)0x0;
  local_430 = 0;
  DVar1 = FUN_0097f866(&local_430);
  if ((int)DVar1 < 0) goto LAB_00504c93;
  if (local_42c == 0) {
    DVar1 = 0x80151002;
    goto LAB_00504c93;
  }
  if ((local_428 & 1) != 0) {
    DVar1 = 0x80150009;
    goto LAB_00504c93;
  }
  FID_conflict__StringCchCopyW_12(local_210,0x104,local_418);
  pwVar2 = wcsrchr(local_210,L'\\');
  FID_conflict__StringCchCopyW_12
            (pwVar2 + 1,0x104 - ((int)(pwVar2 + 1) - (int)local_210 >> 1),
             L"Content\\XLiveUpdate.exe");
  if (param_1 == (LPCWSTR)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = lstrlenW(param_1);
    iVar3 = iVar3 + 4;
  }
  local_43c = iVar3 + 0xc;
  if (0x8000 < local_43c) {
    DVar1 = 0x80070057;
    goto LAB_00504c93;
  }
  local_434 = (LPWSTR)FUN_00543191(-(uint)((int)((ulonglong)local_43c * 2 >> 0x20) != 0) |
                                   (uint)((ulonglong)local_43c * 2));
  if (local_434 == (LPWSTR)0x0) {
    DVar1 = 0x8007000e;
  }
  else {
    hSourceProcessHandle = GetCurrentProcess();
    SetLastError(0);
    BVar4 = DuplicateHandle(hSourceProcessHandle,hSourceProcessHandle,hSourceProcessHandle,
                            &local_438,0,1,2);
    if (BVar4 == 0) {
      DVar1 = GetLastError();
      if (DVar1 == 0) {
        DVar1 = 0x507;
LAB_00504b6e:
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
      else if (0 < (int)DVar1) goto LAB_00504b6e;
      local_438 = (HANDLE)0x0;
    }
    else {
      FUN_004d9674(local_434,local_43c,L"/p %Ix",local_438);
      if (local_440 != (LPCWSTR)0x0) {
        _StringCchCatA_12(local_434,local_43c,L" /r ");
        _StringCchCatA_12(local_434,local_43c,local_440);
      }
      memset(&local_494,0,0x44);
      local_494.cb = 0x44;
      local_494.dwFlags = 0x40;
      SetLastError(0);
      BVar4 = CreateProcessW(local_210,local_434,(LPSECURITY_ATTRIBUTES)0x0,
                             (LPSECURITY_ATTRIBUTES)0x0,1,0,(LPVOID)0x0,(LPCWSTR)0x0,&local_494,
                             &local_450);
      if (BVar4 == 0) {
        DVar1 = GetLastError();
        if (DVar1 == 0) {
          DVar1 = 0x507;
        }
        else if ((int)DVar1 < 1) goto LAB_00504c7f;
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
      else {
        Ordinal_5251(local_450.hThread);
        Ordinal_5251(local_450.hProcess);
        local_428 = local_428 | 1;
        local_430 = 1;
        FUN_0097f866(&local_430);
        DVar1 = 0;
      }
    }
  }
LAB_00504c7f:
  if (local_434 != (LPWSTR)0x0) {
    FUN_005431b5(local_434);
  }
LAB_00504c93:
  if ((local_438 != (HANDLE)0x0) && ((int)DVar1 < 0)) {
    Ordinal_5251(local_438);
  }
  FUN_0045228a();
  return;
}

