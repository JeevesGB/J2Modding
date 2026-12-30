// FUN_0098ac4d at 0098ac4d

void __fastcall FUN_0098ac4d(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x6228));
  (**(code **)**(undefined4 **)(param_1 + 8))();
  (**(code **)**(undefined4 **)(param_1 + 0x2280))();
  (**(code **)**(undefined4 **)(param_1 + 0x47d0))();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x6228));
  return;
}

