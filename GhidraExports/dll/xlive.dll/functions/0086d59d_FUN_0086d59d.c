// FUN_0086d59d at 0086d59d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0086d59d(int param_1,float *param_2,undefined4 *param_3,int *param_4,int *param_5,
                int param_6)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int local_8;
  
  piVar2 = param_5;
  local_8 = 0;
  pfVar4 = param_2;
  if (0 < param_1) {
    do {
      param_2 = (float *)0x0;
      if (0 < DAT_00abec80) {
        iVar5 = (DAT_00abec80 - 1U) / 5 + 1;
        pfVar3 = pfVar4;
        do {
          pfVar4 = pfVar3 + 5;
          iVar5 = iVar5 + -1;
          param_2 = (float *)(pfVar3[4] * pfVar3[4] +
                             pfVar3[2] * pfVar3[2] +
                             pfVar3[1] * pfVar3[1] + *pfVar3 * *pfVar3 + (float)param_2 +
                             pfVar3[3] * pfVar3[3]);
          pfVar3 = pfVar4;
        } while (iVar5 != 0);
      }
      iVar5 = 0;
      fVar1 = _DAT_00abeec0 * (float)param_2;
      iVar7 = 0x40;
      param_5 = (int *)0x2;
      do {
        iVar9 = iVar7 + iVar5 >> 1;
        iVar10 = iVar9;
        if (fVar1 < *(float *)(iVar9 * 4 + 0xabecbc)) {
          iVar10 = iVar5;
          iVar7 = iVar9;
        }
        iVar5 = iVar7 + iVar10 >> 1;
        iVar9 = iVar5;
        if (fVar1 < *(float *)(iVar5 * 4 + 0xabecbc)) {
          iVar9 = iVar10;
          iVar7 = iVar5;
        }
        iVar10 = iVar7 + iVar9 >> 1;
        iVar5 = iVar10;
        if (fVar1 < *(float *)(iVar10 * 4 + 0xabecbc)) {
          iVar5 = iVar9;
          iVar7 = iVar10;
        }
        param_5 = (int *)((int)param_5 + -1);
      } while (param_5 != (int *)0x0);
      piVar2[local_8] = iVar5 + -0x18;
      local_8 = local_8 + 1;
    } while (local_8 < param_1);
  }
  for (iVar5 = param_1 + -2; -1 < iVar5; iVar5 = iVar5 + -1) {
    if (piVar2[iVar5] < piVar2[iVar5 + 1] + -0xb) {
      piVar2[iVar5] = piVar2[iVar5 + 1] + -0xb;
    }
  }
  if (*piVar2 < 1 - param_6) {
    *piVar2 = 1 - param_6;
  }
  iVar5 = 0x1f - param_6;
  if (iVar5 < *piVar2) {
    *piVar2 = iVar5;
  }
  *param_3 = 5;
  iVar7 = -8 - param_6;
  *param_4 = *piVar2 + param_6;
  param_2 = (float *)0x5;
  if (piVar2[1] < iVar7) {
    piVar2[1] = iVar7;
  }
  if (iVar5 < piVar2[1]) {
    piVar2[1] = iVar5;
  }
  iVar10 = 2;
  if (2 < param_1) {
    do {
      if (piVar2[iVar10] < iVar7) {
        piVar2[iVar10] = iVar7;
      }
      if (iVar5 < piVar2[iVar10]) {
        piVar2[iVar10] = iVar5;
      }
      if (piVar2[iVar10 + 1] < iVar7) {
        piVar2[iVar10 + 1] = iVar7;
      }
      if (iVar5 < piVar2[iVar10 + 1]) {
        piVar2[iVar10 + 1] = iVar5;
      }
      iVar10 = iVar10 + 2;
    } while (iVar10 < param_1);
  }
  local_8 = 1;
  if (1 < param_1) {
    puVar8 = (uint *)(param_4 + 1);
    do {
      iVar5 = local_8 + -1;
      if (0xd < local_8) {
        iVar5 = 0xc;
      }
      iVar7 = piVar2[1] - *piVar2;
      if (iVar7 < -0xc) {
        iVar7 = -0xc;
      }
      uVar6 = iVar7 + 0xc;
      piVar2[1] = *piVar2 + -0xc + uVar6;
      piVar2 = piVar2 + 1;
      iVar7 = (*(int *)((iVar5 * 3 + ((int)uVar6 >> 3)) * 4 + 0xa67930) >>
               ((byte)uVar6 & 7) * '\x04' & 0xfU) + 1;
      param_2 = (float *)((int)param_2 + iVar7);
      *(int *)((int)param_3 + (-4 - (int)param_4) + (int)(puVar8 + 1)) = iVar7;
      local_8 = local_8 + 1;
      *puVar8 = *(int *)((((int)uVar6 >> 1) + iVar5 * 0xc) * 4 + 0xa67a00) >>
                (sbyte)((uVar6 & 1) << 4) & 0xffff;
      puVar8 = puVar8 + 1;
    } while (local_8 < param_1);
  }
  return (int)param_2;
}

