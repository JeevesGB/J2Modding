// FUN_004d9551 at 004d9551

undefined4 FUN_004d9551(int param_1,int param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  uVar1 = *(undefined4 *)(param_2 * 0x168 + 0x58 + *(int *)(param_1 + 0x38));
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  return uVar1;
}

