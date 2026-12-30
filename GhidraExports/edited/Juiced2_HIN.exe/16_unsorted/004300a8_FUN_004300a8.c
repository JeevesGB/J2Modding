// FUN_004300a8 at 004300a8

void FUN_004300a8(void)

{
  int *piVar1;
  uint local_1c;
  int local_18;
  undefined1 local_10 [4];
  undefined4 local_c;
  
  piVar1 = &DAT_007a4ae8;
  local_18 = 9;
  do {
    local_1c = 0;
    if ((piVar1[1] - *piVar1) / 0x2c != 0) {
      do {
        local_c = 0;
        FUN_00431ba0();
        FUN_0042a1e1((int)local_10);
        FUN_0042a213();
        local_1c = local_1c + 1;
      } while (local_1c < (uint)((piVar1[1] - *piVar1) / 0x2c));
    }
    FUN_00431c22();
    piVar1 = piVar1 + 0xc;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  DAT_007a478c = DAT_007a4788;
  DAT_007a4d2c = DAT_007a4d28;
  return;
}

