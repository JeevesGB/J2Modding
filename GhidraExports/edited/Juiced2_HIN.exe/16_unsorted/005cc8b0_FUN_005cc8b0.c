// FUN_005cc8b0 at 005cc8b0

void __fastcall FUN_005cc8b0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)(param_1 + 0x28) < *(uint *)(param_1 + 0x2c));
  if (*(uint *)(param_1 + 0x28 + uVar2 * 4) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)(param_1 + 0x28 + uVar2 * 4) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)(param_1 + uVar2 * 0x14);
  if (puVar1 != param_2) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[4] = param_2[4];
  }
  return;
}

