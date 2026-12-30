// FUN_00543347 at 00543347

void FUN_00543347(int param_1)

{
  HANDLE hFindFile;
  _WIN32_FIND_DATAA local_148;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  hFindFile = FindFirstFileA(*(LPCSTR *)(param_1 + 4),&local_148);
  if (hFindFile != (HANDLE)0xffffffff) {
    FindClose(hFindFile);
  }
  FUN_0045228a();
  return;
}

