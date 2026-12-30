// FUN_00411522 at 00411522

void FUN_00411522(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  undefined4 local_40 [12];
  undefined1 local_10 [12];
  
  iVar4 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(param_1 + 0x10) * 4);
  if ((*(int *)(iVar4 + 0x398) != 0) && (*(float *)(param_1 + 0x34) != 1.0)) {
    fVar1 = *(float *)(iVar4 + 0x3a0);
    if (*(float *)(param_1 + 0x6c) != fVar1) {
      fVar7 = *(float *)(param_1 + 0x30) / *(float *)(iVar4 + 0x39c) + *(float *)(param_1 + 0x34);
      *(float *)(param_1 + 0x34) = fVar7;
      if ((1.0 < fVar7) &&
         (*(undefined4 *)(param_1 + 0x34) = 0x3f800000, *(int *)(iVar4 + 0x424) != 0)) {
        *(float *)(param_1 + 0x6c) = fVar1;
      }
      fVar6 = FUN_0040cd5e(*(float *)(param_1 + 0x6c),fVar1);
      local_40[10] = 0x3f800000;
      local_40[5] = 0x3f800000;
      *(float *)(param_1 + 0x6c) = (float)fVar6;
      local_40[0] = 0x3f800000;
      local_40[8] = 0;
      local_40[4] = 0;
      local_40[9] = 0;
      local_40[1] = 0;
      local_40[6] = 0;
      local_40[2] = 0;
      FUN_0040d3ff((float)fVar6 * 0.017453292);
      local_40[3] = 0;
      local_40[7] = 0;
      local_40[0xb] = 0;
      puVar2 = (undefined4 *)FUN_0040d4db(local_40,(float *)(param_1 + 0x74));
      puVar5 = local_40;
      for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar3 = FUN_0040d840();
      puVar2 = local_40;
      puVar5 = (undefined4 *)(*(int *)(iVar3 + 4) + 0x2c);
      for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_005b64f0();
      FUN_0042a282((int)local_10);
    }
  }
  return;
}

