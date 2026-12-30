// FUN_0045e705 at 0045e705

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045e705(float param_1)

{
  uint *puVar1;
  bool bVar2;
  int in_EAX;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 extraout_EDX;
  undefined4 uVar8;
  undefined4 extraout_EDX_00;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (*(int *)(in_EAX + 0x5c) != 0) {
    iVar3 = FUN_0045d794();
    if (*(int *)(in_EAX + 100) != 0) {
      pfVar4 = (float *)(*(int *)(in_EAX + 0x1a8) + 0x10c0);
      bVar2 = *pfVar4 <= 0.0;
      if (bVar2) {
        *pfVar4 = 0.0;
      }
      if ((*(int *)(DAT_007a08e8 + 0x41c) == 7) || (*(int *)(DAT_007a08e8 + 0x41c) == 8)) {
        FUN_0045d6a0();
      }
      if (bVar2) {
        FUN_0045d6a0();
      }
    }
    fVar10 = 0.0;
    fVar13 = 1.0;
    if (*(int *)(in_EAX + 100) == 0) {
      puVar1 = (uint *)(*(int *)(in_EAX + 0x1a8) + 0x10e4);
      *puVar1 = *puVar1 & 0xfffffdff;
      *(undefined4 *)(in_EAX + 0x68) = 0;
    }
    else {
      puVar1 = (uint *)(*(int *)(in_EAX + 0x1a8) + 0x10e4);
      *puVar1 = *puVar1 | 0x200;
      *(undefined4 *)(in_EAX + 0x68) = 0x3f800000;
      *(float *)(in_EAX + 0x74) = *(float *)(in_EAX + 0x74) + param_1;
    }
    if (*(int *)(in_EAX + 0x60) != 0) {
      *(int *)(in_EAX + 0x60) = *(int *)(in_EAX + 0x60) + -1;
    }
    fVar12 = 0.3;
    uVar8 = 2;
    if (((*(float *)(in_EAX + 0x1fc) <= 0.2) || (*(int *)(in_EAX + 100) != 0)) ||
       (iVar7 = *(int *)(in_EAX + 0x1a8),
       *(float *)(iVar7 + 0x10c4) < *(float *)(iVar7 + 0x10c0) ||
       *(float *)(iVar7 + 0x10c4) == *(float *)(iVar7 + 0x10c0))) {
      *(undefined4 *)(in_EAX + 0x84) = 0;
      *(undefined4 *)(in_EAX + 0x88) = 0;
    }
    else {
      fVar11 = param_1 + *(float *)(in_EAX + 0x88);
      *(float *)(in_EAX + 0x88) = fVar11;
      if (0.3 < fVar11) {
        _DAT_0078b75c = DAT_00773474;
        if (*(int *)(in_EAX + 0x98) == 2) {
          _DAT_0078b75c = 25.0;
        }
        fVar11 = *(float *)(in_EAX + 0x1fc) * _DAT_0078b75c * param_1 * DAT_0078baec +
                 *(float *)(iVar7 + 0x10c0);
        if (*(float *)(iVar7 + 0x10c4) < fVar11) {
          fVar11 = *(float *)(iVar7 + 0x10c4);
        }
        *(float *)(iVar7 + 0x10c0) = fVar11;
        *(undefined4 *)(in_EAX + 0x84) = 1;
      }
    }
    if ((*(int *)(DAT_007992a8 + 0xc) != 0) && (*(int *)(in_EAX + 100) == 0)) {
      iVar7 = *(int *)(in_EAX + 0x1a8);
      fVar11 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.3 + *(float *)(iVar7 + 0x10c0);
      if (*(float *)(iVar7 + 0x10c4) < fVar11) {
        fVar11 = *(float *)(iVar7 + 0x10c4);
      }
      *(float *)(iVar7 + 0x10c0) = fVar11;
    }
    if ((*(int *)(in_EAX + 0x7c) == 0) &&
       (pfVar4 = (float *)(*(int *)(in_EAX + 0x1a8) + 0x10c0), *pfVar4 <= 3.0 && *pfVar4 != 3.0)) {
      *(undefined4 *)(in_EAX + 0x7c) = 1;
      *(undefined4 *)(in_EAX + 0x78) = 1;
    }
    if ((*(int *)(in_EAX + 0x80) == 0) && (*(float *)(*(int *)(in_EAX + 0x1a8) + 0x10c0) <= 0.0)) {
      *(int *)(in_EAX + 0x80) = 1;
      *(undefined4 *)(in_EAX + 0x78) = 2;
    }
    iVar7 = *(int *)(DAT_007a08e8 + 0x48);
    if (((iVar7 != 0) && (*(int *)(iVar7 + 0x58) != 0)) &&
       (*(int *)(*(int *)(*(int *)(in_EAX + 0x274) + 0x10) + 4) == 1)) {
      if (((*(int *)(in_EAX + 100) != 0) &&
          (iVar7 = *(int *)(iVar7 + 0x58), *(int *)(iVar7 + 0x1c) != 0)) &&
         (*(int *)(iVar7 + 0x20) == 0)) {
        pbVar6 = (byte *)(*(int *)(iVar7 + 0x158) + 4);
        *pbVar6 = *pbVar6 | 2;
      }
      if (((iVar3 == 0) && (iVar3 = FUN_0045d794(), uVar8 = extraout_EDX, iVar3 != 0)) &&
         ((iVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x58), *(int *)(iVar3 + 0x1c) != 0 &&
          (*(int *)(iVar3 + 0x20) == 0)))) {
        pbVar6 = (byte *)(*(int *)(iVar3 + 0x158) + 4);
        *pbVar6 = *pbVar6 | 1;
      }
    }
    if (((((*(int *)(in_EAX + 0x274) != 0) &&
          (*(int *)(*(int *)(*(int *)(in_EAX + 0x274) + 0x10) + 4) == 1)) &&
         (piVar5 = (int *)FUN_00409b80(), uVar8 = extraout_EDX_00, *piVar5 != 0)) &&
        ((*(int *)(in_EAX + 100) != 0 && (iVar3 = *piVar5, *(int *)(iVar3 + 0x28) != 0)))) &&
       (*(int *)(iVar3 + 0x2c) == 0)) {
      pbVar6 = (byte *)(*(int *)(iVar3 + 0x20) + *(int *)(*(int *)(iVar3 + 0x14) + 0x28));
      *pbVar6 = *pbVar6 | (byte)extraout_EDX_00;
    }
    iVar3 = *(int *)(in_EAX + 0x2a8);
    *(undefined4 *)(iVar3 + 0x25b8) = *(undefined4 *)(*(int *)(in_EAX + 0x1a8) + 0x10c0);
    fVar11 = *(float *)(iVar3 + 0x25b8);
    fVar9 = fVar10;
    if ((fVar10 <= fVar11) && (fVar9 = fVar11, 5.0 < fVar11)) {
      fVar9 = 5.0;
    }
    *(float *)(iVar3 + 0x25b8) = fVar9;
    fVar11 = DAT_00773778;
    iVar3 = *(int *)(in_EAX + 0x1a8);
    if ((((*(uint *)(iVar3 + 0x10e4) & 0x200) != 0) && (fVar10 < *(float *)(iVar3 + 0x10c0))) &&
       (1 < *(int *)(in_EAX + 0x20c))) {
      fVar10 = *(float *)(in_EAX + 0x6c) / *(float *)(iVar3 + 0x10c4);
      if (fVar10 == fVar13) {
        *(undefined4 *)(in_EAX + 0x70) = 4;
        fVar12 = fVar11;
      }
      else if (fVar10 <= 0.66) {
        if (fVar10 <= 0.33) {
          *(undefined4 *)(in_EAX + 0x70) = 1;
        }
        else {
          fVar12 = 0.7;
          *(undefined4 *)(in_EAX + 0x70) = uVar8;
        }
      }
      else {
        *(undefined4 *)(in_EAX + 0x70) = 3;
        fVar12 = fVar13;
      }
      iVar7 = (*(int *)(iVar3 + 0x10e4) << 0xe) >> 0x1c;
      if ((iVar7 != 1) && (iVar7 != 0)) {
        *(undefined4 *)(iVar3 + 0xee0) = *(undefined4 *)(iVar3 + 0xee0);
        *(undefined4 *)(iVar3 + 0xee4) = *(undefined4 *)(iVar3 + 0xee4);
        *(float *)(iVar3 + 0xee8) =
             *(float *)(iVar3 + 0xee8) + *(float *)(iVar3 + 0x1080) * fVar12 * 19856.0;
      }
    }
  }
  return;
}

