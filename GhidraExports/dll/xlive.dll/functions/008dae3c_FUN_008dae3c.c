// FUN_008dae3c at 008dae3c

undefined4 __thiscall FUN_008dae3c(int param_1,int param_2)

{
  uint *puVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  puVar1 = (uint *)(*(int *)(param_1 + 0x2668 + param_2 * 4) + 0x10);
  *puVar1 = *puVar1 | 4;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  return 0;
}

