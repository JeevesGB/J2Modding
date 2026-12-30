// FUN_005566c4 at 005566c4

undefined4 __fastcall FUN_005566c4(undefined4 *param_1)

{
  tagPOINT local_c;
  
  local_c.x = (LONG)param_1;
  local_c.y = (LONG)param_1;
  GetCursorPos(&local_c);
  (**(code **)(*(int *)*param_1 + 0x2c))((int *)*param_1,local_c.x,local_c.y,0);
  return 1;
}

