// FUN_0098b088 at 0098b088

void __thiscall FUN_0098b088(int *param_1,undefined4 param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x188a));
  (**(code **)(*param_1 + 8))(param_2);
  (**(code **)(param_1[0x89e] + 8))(param_2);
  (**(code **)(param_1[0x11f2] + 8))(param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x188a));
  return;
}

