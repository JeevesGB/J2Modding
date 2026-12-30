// FUN_00649260 at 00649260

BOOL __thiscall FUN_00649260(void *this,LPCVOID param_1,DWORD param_2)

{
  HANDLE hFile;
  BOOL BVar1;
  LPCSTR local_14 [5];
  
  FUN_0040c924(local_14);
  FUN_0040c5ba("\\");
  FUN_0040c5ba((char *)(-(uint)(*(uint *)((int)this + 4) != *(uint *)this) & *(uint *)this));
  FUN_005732c0();
  hFile = CreateFileA(local_14[0],0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    GetLastError();
    FUN_004320d2();
    if (local_14[0] != (LPCSTR)0x0) {
      FUN_0056e3b0((int)local_14[0]);
    }
    return 0;
  }
  BVar1 = WriteFile(hFile,param_1,param_2,&param_2,(LPOVERLAPPED)0x0);
  CloseHandle(hFile);
  if (local_14[0] != (LPCSTR)0x0) {
    FUN_0056e3b0((int)local_14[0]);
  }
  return BVar1;
}

