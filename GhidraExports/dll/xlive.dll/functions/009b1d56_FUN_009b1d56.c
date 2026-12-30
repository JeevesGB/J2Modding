// FUN_009b1d56 at 009b1d56

undefined4 __thiscall FUN_009b1d56(int param_1,int param_2)

{
  int *piVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  FUN_009b54da();
  FUN_009b1a01(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44));
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
  piVar1 = (int *)(param_2 + 0x60);
  if ((int *)*piVar1 != piVar1) {
    FUN_009ad434(piVar1);
    FUN_009b5b39();
  }
  piVar1 = (int *)(param_2 + 0x58);
  if ((int *)*piVar1 != piVar1) {
    FUN_009ad434(piVar1);
    FUN_009b4247();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  FUN_009b1596();
  return 0;
}

