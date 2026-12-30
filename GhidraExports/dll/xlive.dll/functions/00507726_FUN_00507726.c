// FUN_00507726 at 00507726

void __fastcall FUN_00507726(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  while( true ) {
    iVar1 = FUN_008c0707();
    if (iVar1 == 0) break;
    FUN_00506a7d(1);
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  return;
}

