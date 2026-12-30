// FUN_005cc840 at 005cc840

void __fastcall FUN_005cc840(int param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)(param_1 + 0x60) < *(uint *)(param_1 + 100));
  if (*(uint *)(param_1 + 0x60 + uVar2 * 4) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)(param_1 + 0x60 + uVar2 * 4) = DAT_007698c0;
  }
  puVar1 = (undefined8 *)(uVar2 * 0x30 + param_1);
  if (puVar1 != param_2) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
    puVar1[4] = param_2[4];
    puVar1[5] = param_2[5];
  }
  return;
}

