// FUN_0062af70 at 0062af70

void __thiscall FUN_0062af70(void *this,undefined4 *param_1)

{
  undefined4 in_EAX;
  
  FUN_0062acc0(this,in_EAX);
  *param_1 = CJETWheelTrack::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CJETWheelTrack::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x1e0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x5e] = 0;
  param_1[0x57] = 0;
  FUN_0062b060();
  return;
}

