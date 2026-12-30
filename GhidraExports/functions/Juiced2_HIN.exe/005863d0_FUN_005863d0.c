// FUN_005863d0 at 005863d0

int __fastcall FUN_005863d0(int param_1)

{
  uint in_EAX;
  
  if ((uint)(*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 2) <= in_EAX) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 0x158) + in_EAX * 4) * 0x1a0 + *(int *)(param_1 + 0x148);
}

