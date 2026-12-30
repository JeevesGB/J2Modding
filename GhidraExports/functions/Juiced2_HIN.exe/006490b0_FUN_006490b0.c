// FUN_006490b0 at 006490b0

undefined4 FUN_006490b0(void)

{
  int in_EAX;
  int iVar1;
  HANDLE hFindFile;
  BOOL BVar2;
  int *piVar3;
  LPCSTR local_154 [4];
  _WIN32_FIND_DATAA local_144;
  
  piVar3 = (int *)(in_EAX + 4);
  FUN_0040c924(local_154);
  iVar1 = *(int *)(in_EAX + 8) - *piVar3;
  if (iVar1 != 0) {
    iVar1 = iVar1 + -1;
  }
  if (local_154[0][iVar1 + -1] == '\\') {
    iVar1 = *(int *)(in_EAX + 8) - *piVar3;
    if (iVar1 != 0) {
      iVar1 = iVar1 + -1;
    }
    local_154[0][iVar1 + -1] = '\0';
  }
  hFindFile = FindFirstFileA(local_154[0],&local_144);
  if (hFindFile == (HANDLE)0xffffffff) {
    BVar2 = CreateDirectoryA((LPCSTR)*piVar3,(LPSECURITY_ATTRIBUTES)0x0);
    if (BVar2 == 0) {
      FUN_006b9da0((uint *)*piVar3,':');
      if (local_154[0] != (LPCSTR)0x0) {
        FUN_0056e3b0((int)local_154[0]);
      }
      return 0;
    }
  }
  else {
    FindClose(hFindFile);
  }
  if (local_154[0] != (LPCSTR)0x0) {
    FUN_0056e3b0((int)local_154[0]);
  }
  return 1;
}

