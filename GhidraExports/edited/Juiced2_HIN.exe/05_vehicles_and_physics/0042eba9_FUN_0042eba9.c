// FUN_0042eba9 at 0042eba9

void FUN_0042eba9(void)

{
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  local_10 = 0;
  local_8 = &DAT_007a4a10;
  local_c = 10;
  do {
    local_14 = 0;
    FUN_00431ba0();
    FUN_0042a1e1((int)local_18);
    FUN_0042a213();
    local_8 = local_8 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  local_14 = 0;
  FUN_00431ba0();
  FUN_0042a1e1((int)local_18);
  local_10 = 0;
  FUN_0042a213();
  DAT_007a47a4 = DAT_007a47a0;
  DAT_007a0980 = 0;
  DAT_007a47b8 = DAT_007a47b4;
  return;
}

