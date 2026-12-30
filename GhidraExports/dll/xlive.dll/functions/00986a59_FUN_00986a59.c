// FUN_00986a59 at 00986a59

void __fastcall FUN_00986a59(int param_1)

{
  int iVar1;
  
  while( true ) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
    iVar1 = thunk_FUN_005453b2();
    if (iVar1 != 0) break;
    Sleep(0x10);
  }
  return;
}

