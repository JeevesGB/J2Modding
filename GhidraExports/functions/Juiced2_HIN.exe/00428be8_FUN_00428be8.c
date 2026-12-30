// FUN_00428be8 at 00428be8

undefined4 FUN_00428be8(void)

{
  undefined4 *unaff_EDI;
  undefined4 local_30;
  undefined1 local_2c [4];
  undefined1 local_28 [12];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  undefined1 *local_8;
  
  local_10 = 0;
  unaff_EDI[1] = *unaff_EDI;
  FUN_0063f710((int)&local_10);
  local_c = 0;
  if (0 < local_10) {
    do {
      FUN_0063f710((int)local_1c);
      FUN_0063f710((int)local_18);
      FUN_0063f710((int)local_2c);
      FUN_0063f710((int)&local_30);
      local_8 = local_28;
      local_14 = 3;
      do {
        FUN_0063f710((int)local_8);
        local_8 = local_8 + 4;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      FUN_0042a800(&local_30);
      local_c = local_c + 1;
    } while (local_c < local_10);
  }
  return 1;
}

