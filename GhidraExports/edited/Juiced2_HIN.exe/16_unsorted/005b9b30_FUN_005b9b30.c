// FUN_005b9b30 at 005b9b30

void FUN_005b9b30(int *param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float unaff_EBX;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = (float)param_1[0x13c];
  if ((float)param_1[0x13d] < fVar8) {
    param_1[0x13d] = (int)((float)param_1[0x13d] + param_2);
  }
  if (0.0 < fVar8) {
    fVar7 = (float)param_1[0x13d];
    if (fVar8 <= (float)param_1[0x13d]) {
      fVar7 = fVar8;
    }
    param_1[0x13d] = (int)fVar7;
    fVar7 = fVar7 / fVar8;
    if (fVar7 < 1.0) {
      uVar2 = 0;
      fVar8 = 1.0 - fVar7;
      puVar4 = (undefined1 *)((int)param_1 + 0xed);
      do {
        puVar4[1] = (char)(int)((float)*(byte *)(param_1[0x17] + 0x8a + uVar2) * fVar7 +
                               (float)*(byte *)(param_1[0x18] + 0x8a + uVar2) * fVar8);
        *puVar4 = (char)(int)((float)*(byte *)(param_1[0x17] + 0x89 + uVar2) * fVar7 +
                             (float)*(byte *)(param_1[0x18] + 0x89 + uVar2) * fVar8);
        puVar4[-1] = (char)(int)((float)(byte)puVar4[param_1[0x17] + (-0x65 - (int)param_1)] * fVar7
                                + (float)(byte)puVar4[param_1[0x18] + (-0x65 - (int)param_1)] *
                                  fVar8);
        puVar4[2] = (char)(int)((float)*(byte *)(param_1[0x17] + 0x8b + uVar2) * fVar7 +
                               (float)*(byte *)(param_1[0x18] + 0x8b + uVar2) * fVar8);
        uVar2 = uVar2 + 4;
        puVar4 = puVar4 + 4;
      } while (uVar2 < 0x400);
      goto LAB_005b9ca7;
    }
  }
  piVar5 = (int *)(param_1[0x17] + 0x88);
  piVar6 = param_1 + 0x3b;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
LAB_005b9ca7:
  iVar3 = param_1[0x13b];
  piVar5 = param_1 + 0x3b;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
  }
  (**(code **)(*param_1 + 0x18))(iVar3,piVar5);
  iVar3 = param_1[0x18];
  iVar1 = param_1[0x17];
  fVar8 = 1.0 - unaff_EBX;
  param_1[0x29] = (int)(*(float *)(iVar3 + 0x40) * fVar8 + *(float *)(iVar1 + 0x40) * unaff_EBX);
  param_1[0x2a] = (int)(*(float *)(iVar3 + 0x44) * fVar8 + *(float *)(iVar1 + 0x44) * unaff_EBX);
  param_1[0x2b] = (int)(*(float *)(iVar3 + 0x48) * fVar8 + *(float *)(iVar1 + 0x48) * unaff_EBX);
  param_1[0x2c] = (int)(*(float *)(iVar3 + 0x4c) * fVar8 + *(float *)(iVar1 + 0x4c) * unaff_EBX);
  param_1[0x2d] = (int)(*(float *)(iVar3 + 0x50) * fVar8 + *(float *)(iVar1 + 0x50) * unaff_EBX);
  param_1[0x2e] = (int)(*(float *)(iVar3 + 0x54) * fVar8 + *(float *)(iVar1 + 0x54) * unaff_EBX);
  param_1[0x2f] = (int)(*(float *)(iVar3 + 0x58) * fVar8 + *(float *)(iVar1 + 0x58) * unaff_EBX);
  param_1[0x30] = (int)(*(float *)(iVar3 + 0x5c) * fVar8 + *(float *)(iVar1 + 0x5c) * unaff_EBX);
  param_1[0x31] = (int)(*(float *)(iVar3 + 0x60) * fVar8 + *(float *)(iVar1 + 0x60) * unaff_EBX);
  param_1[0x32] = (int)(*(float *)(iVar3 + 100) * fVar8 + *(float *)(iVar1 + 100) * unaff_EBX);
  param_1[0x33] = (int)(*(float *)(iVar3 + 0x68) * fVar8 + *(float *)(iVar1 + 0x68) * unaff_EBX);
  param_1[0x34] = (int)(*(float *)(iVar3 + 0x6c) * fVar8 + *(float *)(iVar1 + 0x6c) * unaff_EBX);
  param_1[0x35] = (int)(*(float *)(iVar3 + 0x70) * fVar8 + *(float *)(iVar1 + 0x70) * unaff_EBX);
  param_1[0x36] = (int)(*(float *)(iVar3 + 0x74) * fVar8 + *(float *)(iVar1 + 0x74) * unaff_EBX);
  param_1[0x37] = (int)(*(float *)(iVar3 + 0x78) * fVar8 + *(float *)(iVar1 + 0x78) * unaff_EBX);
  param_1[0x38] = (int)(*(float *)(iVar3 + 0x7c) * fVar8 + *(float *)(iVar1 + 0x7c) * unaff_EBX);
  param_1[0x39] = (int)(*(float *)(iVar3 + 0x80) * fVar8 + *(float *)(iVar1 + 0x80) * unaff_EBX);
  param_1[0x3a] = (int)(*(float *)(iVar3 + 0x84) * fVar8 + *(float *)(iVar1 + 0x84) * unaff_EBX);
  return;
}

