// FUN_0086bdef at 0086bdef

DWORD FUN_0086bdef(LPCWSTR param_1)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  SHELLEXECUTEINFOW local_40;
  
  DVar3 = 0;
  uVar1 = CoInitialize((LPVOID)0x0);
  if (uVar1 == 0) {
    memset(&local_40.fMask,0,0x38);
    local_40.cbSize = 0x3c;
    local_40.hwnd = (HWND)0x0;
    local_40.lpVerb = L"open";
    local_40.lpFile = param_1;
    local_40.nShow = 1;
    BVar2 = ShellExecuteExW(&local_40);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
    }
    free(param_1);
    CoUninitialize();
  }
  else {
    DVar3 = uVar1 & 0xffff;
  }
  return DVar3;
}

