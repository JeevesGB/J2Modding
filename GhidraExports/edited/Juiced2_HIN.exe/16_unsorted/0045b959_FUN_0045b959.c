// FUN_0045b959 at 0045b959

void __fastcall FUN_0045b959(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  
  fVar6 = 0.0;
  if (*(int *)(param_1 + 0x98) == 2) {
    if (*(float *)(*(int *)(param_1 + 0x1a8) + 0x1088) == 0.0) {
      fVar5 = *(float *)(param_1 + 0x238) - *(float *)(param_1 + 0x2c8);
    }
    else {
      fVar5 = 0.5;
    }
    *(float *)(param_1 + 0x238) = fVar5;
  }
  else {
    *(undefined4 *)(param_1 + 0x238) = 0;
  }
  uVar7 = 0x3f800000;
  iVar4 = 0;
  if (*(int *)(param_1 + 0x23c) == 0) {
    if (*(int *)(param_1 + 0x2f0) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x2f0) + 0x174) = 0;
    }
    if ((*(float *)(*(int *)(param_1 + 0x1a8) + 0x1088) != 0.0) ||
       (0.0 < *(float *)(param_1 + 0x238))) {
      piVar3 = (int *)(*(int *)(param_1 + 0x214) + 0xbc);
      if (*piVar3 != 0) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 & 0xffffffbf;
      }
      fVar5 = DAT_0077b1f4;
      fVar8 = DAT_0077b1f8;
      fVar9 = DAT_0077b1fc;
      uVar10 = DAT_0077b200;
      if (*(int *)(param_1 + 0x2e8) == 0) goto LAB_0045ba91;
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0x214) + 0xbc);
      if (*piVar3 != 0) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      if (*(int *)(param_1 + 0x2e8) == 0) goto LAB_0045ba91;
      fVar5 = 0.0;
      fVar8 = 0.0;
      fVar9 = 0.0;
      uVar10 = 0x3f800000;
    }
    FUN_00624ac0(fVar5,fVar8,fVar9,uVar10);
    param_1 = extraout_ECX;
    iVar4 = extraout_EDX;
  }
LAB_0045ba91:
  if (*(int *)(param_1 + 0x248) == iVar4) {
    if (*(int *)(param_1 + 0x2f4) != iVar4) {
      *(int *)(*(int *)(param_1 + 0x2f4) + 0x174) = iVar4;
    }
    if ((*(float *)(*(int *)(param_1 + 0x1a8) + 0x1088) != fVar6) ||
       (fVar6 < *(float *)(param_1 + 0x238))) {
      piVar3 = (int *)(*(int *)(param_1 + 0x214) + 0xc4);
      if (*piVar3 != iVar4) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 & 0xffffffbf;
      }
      iVar2 = *(int *)(param_1 + 0x2ec);
      fVar6 = DAT_0077b1f4;
      fVar5 = DAT_0077b1f8;
      fVar8 = DAT_0077b1fc;
      uVar7 = DAT_0077b200;
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0x214) + 0xc4);
      if (*piVar3 != iVar4) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      iVar2 = *(int *)(param_1 + 0x2ec);
      fVar5 = fVar6;
      fVar8 = fVar6;
    }
    if (iVar2 != iVar4) {
      FUN_00624ac0(fVar6,fVar5,fVar8,uVar7);
      param_1 = extraout_ECX_00;
      iVar4 = extraout_EDX_00;
    }
  }
  if (*(int *)(param_1 + 0x244) == iVar4) {
    if ((*(uint *)(*(int *)(param_1 + 0x1a8) + 0x10e4) & 0x3c000) == 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x214) + 0xcc);
      if (*piVar3 != iVar4) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 & 0xffffffbf;
      }
      if (*(int *)(param_1 + 0x304) != iVar4) {
        *(int *)(*(int *)(param_1 + 0x304) + 0x174) = iVar4;
      }
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0x214) + 0xcc);
      if (*piVar3 != iVar4) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      if (*(int *)(param_1 + 0x304) != iVar4) {
        *(undefined4 *)(*(int *)(param_1 + 0x304) + 0x174) = 1;
      }
    }
  }
  if (*(int *)(param_1 + 0x250) == iVar4) {
    if ((*(uint *)(*(int *)(param_1 + 0x1a8) + 0x10e4) & 0x3c000) == 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x214) + 0xd4);
      if (*piVar3 != iVar4) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 & 0xffffffbf;
      }
      if (*(int *)(param_1 + 0x308) != iVar4) {
        *(int *)(*(int *)(param_1 + 0x308) + 0x174) = iVar4;
      }
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0x214) + 0xd4);
      if (*piVar3 != iVar4) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      if (*(int *)(param_1 + 0x308) != iVar4) {
        *(undefined4 *)(*(int *)(param_1 + 0x308) + 0x174) = 1;
      }
    }
  }
  return;
}

