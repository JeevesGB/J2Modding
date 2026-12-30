// FUN_005078d5 at 005078d5

void __fastcall FUN_005078d5(int param_1)

{
  uint *puVar1;
  uint uVar2;
  
  while (puVar1 = *(uint **)(param_1 + 0x20U),
        uVar2 = -(uint)(puVar1 != (uint *)(param_1 + 0x20U)) & (uint)puVar1, uVar2 != 0) {
    if (uVar2 != 0) {
      FUN_00506a7d(1);
    }
  }
  return;
}

