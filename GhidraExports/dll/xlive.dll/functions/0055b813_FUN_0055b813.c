// FUN_0055b813 at 0055b813

void FUN_0055b813(undefined4 param_1,DWORD param_2,DWORD param_3,LPSECURITY_ATTRIBUTES param_4,
                 DWORD param_5,DWORD param_6,HANDLE param_7)

{
  int iVar1;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0055b645(param_1,local_210);
  if (-1 < iVar1) {
    CreateFileW(local_210,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_0045228a();
  return;
}

