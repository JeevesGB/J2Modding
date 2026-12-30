// FUN_0059ae70 at 0059ae70

undefined4 __fastcall FUN_0059ae70(int param_1)

{
  int local_34;
  undefined1 local_2d;
  int local_2c;
  undefined1 local_25;
  int local_24;
  undefined1 local_1d;
  int local_1c;
  undefined1 local_15;
  int local_14;
  undefined1 local_d;
  int local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x58); local_8 = local_8 + 1) {
    if (*(int *)(param_1 + 0x70 + local_8 * 0x30) != 0) {
      local_d = 0;
      FUN_0040c34f();
      FUN_0040c639();
      FUN_0040c61c(&local_c);
    }
    if (*(int *)(param_1 + 0x7c + local_8 * 0x30) != 0) {
      local_15 = 0;
      FUN_0040c34f();
      FUN_0040c639();
      FUN_0040c61c(&local_14);
    }
    if (*(int *)(param_1 + 0x88 + local_8 * 0x30) != 0) {
      local_1d = 0;
      FUN_0040c34f();
      FUN_0040c639();
      FUN_0040c61c(&local_1c);
    }
  }
  if (DAT_007a0c84 != 0) {
    FUN_0059b780(DAT_007a0c84);
  }
  local_25 = 0;
  FUN_0040c34f();
  FUN_0040c639();
  FUN_0040c61c(&local_24);
  local_2d = 0;
  FUN_0040c34f();
  FUN_0040c639();
  FUN_0040c61c(&local_2c);
  FUN_0040c34f();
  FUN_0040c639();
  FUN_0040c61c(&local_34);
  *(undefined4 *)(param_1 + 0x110) = 1;
  return 1;
}

