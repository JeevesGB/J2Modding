// FUN_00884f49 at 00884f49

undefined4 __fastcall FUN_00884f49(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x1e00) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x2c);
    do {
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 0xc;
    } while (uVar2 < *(uint *)(param_1 + 0x1e00));
  }
  *(undefined4 *)(param_1 + 0x1e04) = 0;
  *(undefined4 *)(param_1 + 0x1e08) = 0;
  *(undefined4 *)(param_1 + 0x1e0c) = 0;
  return 0;
}

