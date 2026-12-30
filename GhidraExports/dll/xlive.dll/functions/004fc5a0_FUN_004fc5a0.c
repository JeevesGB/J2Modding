// FUN_004fc5a0 at 004fc5a0

void FUN_004fc5a0(LPCWSTR param_1,undefined4 param_2)

{
  HANDLE ProcessHandle;
  BOOL BVar1;
  int iVar2;
  HANDLE local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  ProcessHandle = GetCurrentProcess();
  BVar1 = OpenProcessToken(ProcessHandle,0x2000000,&local_214);
  if (BVar1 == 1) {
    iVar2 = FUN_00975548(local_210);
    if ((-1 < iVar2) &&
       (iVar2 = FID_conflict__StringCchCopyW_12(param_1,param_2,local_210), -1 < iVar2)) {
      SHCreateDirectoryExW((HWND)0x0,param_1,(SECURITY_ATTRIBUTES *)0x0);
    }
    Ordinal_5251(local_214);
  }
  else {
    GetLastError();
  }
  FUN_0045228a();
  return;
}

