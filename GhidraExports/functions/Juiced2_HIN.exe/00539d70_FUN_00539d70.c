// FUN_00539d70 at 00539d70

undefined4 __fastcall FUN_00539d70(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  int unaff_EDI;
  float10 fVar3;
  
  uVar1 = param_1 % *(uint *)(unaff_EDI + 0x58);
  puVar2 = (uint *)(uVar1 * 0x2c + *(int *)(unaff_EDI + 0x54));
  if (param_1 != *puVar2) {
    return 7;
  }
  if (uVar1 == 0) {
    return 6;
  }
  if (puVar2[2] == 0) {
    return 1;
  }
  fVar3 = (float10)(**(code **)(*DAT_007abf28 + 0x20))();
  puVar2[6] = (uint)(float)fVar3;
  *(float *)(*(int *)(puVar2[2] + 0x6c) + puVar2[3] * 4) = (float)fVar3;
  (**(code **)(*(int *)puVar2[2] + 0x60))(puVar2[3],*puVar2);
  (**(code **)(*(int *)puVar2[2] + 0x40))(puVar2[3]);
  puVar2[7] = 3;
  return 0;
}

