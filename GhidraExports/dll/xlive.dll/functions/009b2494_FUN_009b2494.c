// FUN_009b2494 at 009b2494

void __thiscall FUN_009b2494(int param_1,int param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x4c));
  if (param_2 == param_1 + 0xd8) {
    FUN_009b1f55();
  }
  else {
    FUN_009b2435();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x4c));
  FUN_009b1596();
  return;
}

