// FUN_0041168d at 0041168d

void FUN_0041168d(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float fVar6;
  undefined4 local_40 [12];
  undefined1 local_10 [12];
  
  iVar3 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(param_1 + 0x10) * 4);
  if (*(int *)(iVar3 + 0x3b4) != 0) {
    if (*(float *)(param_1 + 0x104) == 1.0) {
      *(float *)(param_1 + 0x6c) = *(float *)(iVar3 + 0x3bc);
    }
    else if (*(float *)(param_1 + 0x6c) != *(float *)(iVar3 + 0x3bc)) {
      fVar6 = *(float *)(param_1 + 0x30) / *(float *)(iVar3 + 0x3b8) + *(float *)(param_1 + 0x104);
      *(float *)(param_1 + 0x104) = fVar6;
      if (1.0 < fVar6) {
        *(undefined4 *)(param_1 + 0x104) = 0x3f800000;
      }
      fVar5 = FUN_0040cd5e(0.0,-0.0 - *(float *)(param_1 + 0x6c));
      local_40[10] = 0x3f800000;
      local_40[5] = 0x3f800000;
      local_40[0] = 0x3f800000;
      local_40[8] = 0;
      local_40[4] = 0;
      local_40[9] = 0;
      local_40[1] = 0;
      local_40[6] = 0;
      local_40[2] = 0;
      FUN_0040d3ff((float)(fVar5 * (float10)0.017453292));
      local_40[3] = 0;
      local_40[7] = 0;
      local_40[0xb] = 0;
      puVar1 = (undefined4 *)FUN_0040d4db(local_40,(float *)(param_1 + 0x74));
      puVar4 = local_40;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar2 = FUN_0040d840();
      puVar1 = local_40;
      puVar4 = (undefined4 *)(*(int *)(iVar2 + 4) + 0x2c);
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_005b64f0();
      FUN_0042a282((int)local_10);
    }
  }
  return;
}

