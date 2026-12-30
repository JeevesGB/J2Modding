// FUN_00649160 at 00649160

undefined4 FUN_00649160(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *in_EAX;
  HANDLE hFindFile;
  BOOL BVar3;
  LPCSTR local_160 [4];
  int local_150 [4];
  _WIN32_FIND_DATAA local_140;
  
  FUN_006490b0();
  uVar1 = *in_EAX;
  uVar2 = in_EAX[1];
  if (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) - 1;
  }
  FUN_0040c924(local_150);
  FUN_0040c5ba((char *)(-(uint)(uVar2 != uVar1) & uVar1));
  FUN_0040c924(local_160);
  if (local_150[0] != 0) {
    FUN_0056e3b0(local_150[0]);
  }
  hFindFile = FindFirstFileA(local_160[0],&local_140);
  if (hFindFile == (HANDLE)0xffffffff) {
    BVar3 = CreateDirectoryA(local_160[0],(LPSECURITY_ATTRIBUTES)0x0);
    if (BVar3 == 0) {
      GetLastError();
      FUN_004320d2();
      if (local_160[0] != (LPCSTR)0x0) {
        FUN_0056e3b0((int)local_160[0]);
      }
      return 0;
    }
    FUN_004320d2();
  }
  FindClose(hFindFile);
  FUN_0040c974(local_160[0]);
  if (local_160[0] != (LPCSTR)0x0) {
    FUN_0056e3b0((int)local_160[0]);
  }
  return 1;
}

