// FUN_0090ed91 at 0090ed91

void __fastcall FUN_0090ed91(int param_1)

{
  uint local_8;
  
  FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_00939cff(*(undefined4 *)(param_1 + 8),&DAT_00402c3c);
  FUN_00883e75(*(undefined4 *)(param_1 + 0xc),&DAT_00402c3c);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x10),&DAT_00402c3c);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x14),&DAT_00402c3c);
  local_8 = 0;
  do {
    FUN_0090ed2b(local_8,0,0);
    local_8 = local_8 + 1;
  } while (local_8 < 4);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x28),&DAT_00402c3c);
  return;
}

