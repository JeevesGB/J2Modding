// FUN_008d623c at 008d623c

undefined4 __fastcall FUN_008d623c(int param_1)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = 0;
  puVar2 = (uint *)(param_1 + 0x280);
  do {
    if (((puVar2[-1] & 1) != 0) && (puVar2[-4] != 0 || puVar2[-3] != 0)) {
      FUN_008d5f59(uVar1,&DAT_00ab5534);
      *puVar2 = *puVar2 & 0xfffffeed;
      FUN_009781db(puVar2[-4],puVar2[-3],DAT_00ab5534,DAT_00ab5538);
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x5a;
  } while (uVar1 < 4);
  return 0;
}

