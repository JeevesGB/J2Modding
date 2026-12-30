// FUN_00546d10 at 00546d10

void __fastcall FUN_00546d10(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float local_4;
  
  uVar5 = DAT_007698c0;
  iVar4 = *(int *)(param_1 + 0x48);
  if ((iVar4 != 0) && ((*(int *)(iVar4 + 0x1c8) == 4 || (*(int *)(iVar4 + 0x1c8) == 5)))) {
    if (*(int *)(iVar4 + 0x1cc) == 0) {
      uVar6 = (uint)(*(uint *)(param_1 + 100) < *(uint *)(param_1 + 0x68));
      if (*(uint *)(param_1 + 100 + uVar6 * 4) < DAT_007698c0) {
        uVar6 = 1 - uVar6;
        *(uint *)(param_1 + 100 + uVar6 * 4) = DAT_007698c0;
      }
      pfVar1 = (float *)(param_1 + 0x5c + uVar6 * 4);
      if (pfVar1 != &local_4) {
        *pfVar1 = 0.0;
      }
    }
    else {
      uVar6 = (uint)(*(uint *)(param_1 + 100) < *(uint *)(param_1 + 0x68));
      if (*(uint *)(param_1 + 100 + uVar6 * 4) < DAT_007698c0) {
        uVar6 = 1 - uVar6;
        *(uint *)(param_1 + 100 + uVar6 * 4) = DAT_007698c0;
      }
      pfVar1 = (float *)(param_1 + 0x5c + uVar6 * 4);
      if (pfVar1 != &local_4) {
        *pfVar1 = 1.4013e-45;
      }
    }
  }
  iVar4 = *(int *)(param_1 + 0x40);
  if (((iVar4 != 0) && ((*(byte *)(iVar4 + 0x3c) & 2) != 0)) &&
     (1.0 < *(float *)(iVar4 + 0x20) || *(float *)(iVar4 + 0x20) == 1.0)) {
    uVar6 = (uint)(*(uint *)(param_1 + 100) < *(uint *)(param_1 + 0x68));
    if (*(uint *)(param_1 + 100 + uVar6 * 4) < uVar5) {
      uVar6 = 1 - uVar6;
      *(uint *)(param_1 + 100 + uVar6 * 4) = uVar5;
    }
    pfVar1 = (float *)(param_1 + 0x5c + uVar6 * 4);
    if (pfVar1 != &local_4) {
      *pfVar1 = 1.4013e-45;
    }
  }
  fVar2 = *(float *)(param_1 + 0xa0);
  if (fVar2 <= *(float *)(param_1 + 0xa8)) {
    fVar8 = *(float *)(param_1 + 0xa4);
    if (fVar8 < fVar2) {
      local_4 = *(float *)(param_1 + 0x80);
      fVar3 = *(float *)(param_1 + 0x90);
      fVar8 = ((fVar2 - fVar8) / (*(float *)(param_1 + 0xa8) - fVar8)) * 3.1415927;
      fVar7 = FUN_0040101d(fVar8);
      *(float *)(param_1 + 0x6c) =
           (float)(((float10)1 - fVar7) * ((float10)fVar3 - (float10)local_4) * (float10)0.5 +
                  (float10)local_4);
      fVar2 = *(float *)(param_1 + 0x84);
      local_4 = *(float *)(param_1 + 0x94);
      fVar7 = FUN_0040101d(fVar8);
      *(float *)(param_1 + 0x70) =
           (float)(((float10)1 - fVar7) * ((float10)local_4 - (float10)fVar2) * (float10)0.5 +
                  (float10)fVar2);
      fVar2 = *(float *)(param_1 + 0x88);
      local_4 = *(float *)(param_1 + 0x98);
      fVar7 = FUN_0040101d(fVar8);
      *(float *)(param_1 + 0x74) =
           (float)(((float10)1 - fVar7) * ((float10)local_4 - (float10)fVar2) * (float10)0.5 +
                  (float10)fVar2);
      fVar2 = *(float *)(param_1 + 0x8c);
      local_4 = *(float *)(param_1 + 0x9c);
      fVar7 = FUN_0040101d(fVar8);
      *(float *)(param_1 + 0x78) =
           (float)(((float10)1 - fVar7) * ((float10)local_4 - (float10)fVar2) * (float10)0.5 +
                  (float10)fVar2);
    }
    *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0xa0) + 1.0;
  }
  return;
}

