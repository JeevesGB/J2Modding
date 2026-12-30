// FUN_0099d1e9 at 0099d1e9

undefined4 __fastcall FUN_0099d1e9(int param_1)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = thunk_FUN_005453b2();
  if (iVar1 == 0) {
    do {
      BVar2 = TryEnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
      if (BVar2 == 1) {
        return 0;
      }
      Sleep(0x10);
      iVar1 = thunk_FUN_005453b2();
    } while (iVar1 == 0);
  }
  return 0x80004004;
}

