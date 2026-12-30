// FUN_00635820 at 00635820

void __fastcall FUN_00635820(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar2 = DAT_007698c0;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x148) + 0x148);
  uVar4 = (uint)(*(uint *)(param_1 + 0x1f0) < *(uint *)(param_1 + 500));
  if (*(uint *)(param_1 + 0x1f0 + uVar4 * 4) < DAT_007698c0) {
    uVar4 = 1 - uVar4;
    *(uint *)(param_1 + 0x1f0 + uVar4 * 4) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)(param_1 + 0x1e8 + uVar4 * 4);
  if (puVar1 != puVar3) {
    *puVar1 = *puVar3;
  }
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x148) + 0x164);
  uVar4 = (uint)(*(uint *)(param_1 + 0x200) < *(uint *)(param_1 + 0x204));
  if (*(uint *)(param_1 + 0x200 + uVar4 * 4) < uVar2) {
    uVar4 = 1 - uVar4;
    *(uint *)(param_1 + 0x200 + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(param_1 + 0x1f8 + uVar4 * 4);
  if (puVar1 != puVar3) {
    *puVar1 = *puVar3;
  }
  return;
}

