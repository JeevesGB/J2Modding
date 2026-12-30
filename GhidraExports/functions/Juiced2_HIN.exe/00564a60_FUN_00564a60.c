// FUN_00564a60 at 00564a60

void FUN_00564a60(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x1bc);
  uVar1 = *(uint *)(param_1 + 0x1c0);
  uVar4 = (uint)(uVar2 < *(uint *)(param_1 + 0x1c0));
  if (*(uint *)(param_1 + 0x1bc + uVar4 * 4) < DAT_007698c0) {
    uVar4 = 1 - uVar4;
    *(uint *)(param_1 + 0x1bc + uVar4 * 4) = DAT_007698c0;
  }
  puVar3 = (uint *)(uVar4 * 0x10 + param_1 + 0x19c);
  if (puVar3 != (uint *)((uint)(uVar2 < uVar1) * 0x10 + param_1 + 0x19c)) {
    FUN_0040c480(puVar3);
  }
  FUN_0040c515(puVar3);
  return;
}

