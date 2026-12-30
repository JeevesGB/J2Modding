// FUN_00638a80 at 00638a80

bool __fastcall FUN_00638a80(int param_1)

{
  char *lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_006386f0(param_1);
  BVar1 = CreateDirectoryA(lpPathName,(LPSECURITY_ATTRIBUTES)0x0);
  if (lpPathName != (char *)0x0) {
    FUN_0056e3b0((int)lpPathName);
  }
  return BVar1 != 0;
}

