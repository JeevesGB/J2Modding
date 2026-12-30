// FUN_008e33c2 at 008e33c2

undefined4 __fastcall FUN_008e33c2(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint local_8;
  
  local_8 = 0;
  puVar2 = (uint *)(param_1 + 0x1c);
  do {
    if ((puVar2[9] != 0) && (puVar2[1] == 3)) {
      if (puVar2[2] == 0x3e5) {
        return 1;
      }
      FUN_005430c2(puVar2[9]);
      uVar1 = *puVar2;
      FUN_008d2631(puVar2);
      *puVar2 = *puVar2 ^ (*puVar2 ^ uVar1 & 1) & 1;
    }
    local_8 = local_8 + 1;
    puVar2 = puVar2 + 0xb51;
  } while (local_8 < 4);
  return 0;
}

