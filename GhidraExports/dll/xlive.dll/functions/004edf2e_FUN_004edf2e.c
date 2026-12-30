// FUN_004edf2e at 004edf2e

void FUN_004edf2e(LPCWSTR param_1,undefined4 param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  UINT UVar4;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  BVar1 = PathIsRelativeW(param_1);
  if (BVar1 != 0) {
    DVar2 = GetModuleFileNameW((HMODULE)0x0,local_210,0x104);
    if (DVar2 - 1 < 0x103) {
      PathRemoveFileSpecW(local_210);
      iVar3 = FUN_0097521d(local_210,0x104,param_1);
      if (iVar3 < 0) goto LAB_004edfab;
      iVar3 = FUN_004edee8(local_210,param_2);
    }
    else {
      iVar3 = -0x7fffbffb;
    }
    if (-1 < iVar3) goto LAB_004ee02a;
  }
LAB_004edfab:
  iVar3 = FUN_004edee8(param_1,param_2);
  if (-1 < iVar3) goto LAB_004ee02a;
  UVar4 = GetSystemDirectoryW(local_210,0x104);
  if (UVar4 == 0) {
    iVar3 = -0x7fffbffb;
LAB_004edfee:
    if (-1 < iVar3) goto LAB_004ee02a;
  }
  else {
    iVar3 = FUN_0097521d(local_210,0x104,param_1);
    if (-1 < iVar3) {
      iVar3 = FUN_004edee8(local_210,param_2);
      goto LAB_004edfee;
    }
  }
  UVar4 = GetWindowsDirectoryW(local_210,0x104);
  if ((UVar4 != 0) && (iVar3 = FUN_0097521d(local_210,0x104,param_1), -1 < iVar3)) {
    FUN_004edee8(local_210,param_2);
  }
LAB_004ee02a:
  FUN_0045228a();
  return;
}

