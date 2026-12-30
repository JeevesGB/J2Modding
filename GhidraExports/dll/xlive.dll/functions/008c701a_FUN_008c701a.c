// FUN_008c701a at 008c701a

undefined4 __fastcall FUN_008c701a(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80004005;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_008c6f06(*(int *)(param_1 + 0x1c),0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return uVar1;
}

