// FUN_009b1ceb at 009b1ceb

undefined4 __thiscall FUN_009b1ceb(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  puVar1 = (uint *)(param_1 + 0x150);
  *puVar1 = *puVar1 ^ ((uint)(param_2 != 0) ^ *puVar1) & 1;
  if (param_2 == 0) {
    piVar2 = (int *)(param_1 + 0x88);
    while ((int *)*piVar2 != piVar2) {
      if ((int *)*piVar2 != piVar2) {
        FUN_009ad434((int *)*piVar2);
      }
      FUN_009b1596();
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  return 0;
}

