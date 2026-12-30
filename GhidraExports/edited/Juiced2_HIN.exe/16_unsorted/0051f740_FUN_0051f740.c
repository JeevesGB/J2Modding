// FUN_0051f740 at 0051f740

void FUN_0051f740(void)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  int aiStack_4c [7];
  float afStack_30 [9];
  int local_c;
  int *local_8;
  
  iVar4 = DAT_007a08e8;
  fVar8 = 0.0;
  iVar2 = *(int *)(DAT_007992a4 + 4);
  DAT_007d47e4 = DAT_007d47e4 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  if (DAT_007d47e4 <= 0.0) {
    DAT_007d47e4 = 0.2;
    if (0 < iVar2) {
      local_8 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x38);
      iVar5 = 0;
      do {
        local_c = iVar5 + 1;
        iVar3 = FUN_0048d1c2(local_c,local_8);
        aiStack_4c[iVar5] = iVar3;
        iVar5 = local_c;
      } while (local_c < iVar2);
    }
    pfVar1 = afStack_30 + iVar2;
    *pfVar1 = fVar8;
    if (-1 < iVar2 + -2) {
      iVar4 = *(int *)(iVar4 + 0x41c);
      iVar5 = iVar2 + -2;
      do {
        if (iVar4 == 6) {
          fVar7 = (*(float *)(aiStack_4c[iVar5] + 0xa4) - *(float *)(aiStack_4c[iVar5 + 1] + 0xa4))
                  * 0.01;
        }
        else {
          fVar7 = 10.0;
        }
        iVar3 = iVar5 + -1;
        afStack_30[iVar5 + 1] = fVar7 * fVar7 + afStack_30[iVar5 + 2];
        iVar5 = iVar3;
      } while (-1 < iVar3);
    }
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar5 = iVar4 + 1;
        iVar4 = iVar4 + 1;
        afStack_30[iVar5] = afStack_30[iVar5] + 5.0;
      } while (iVar4 < iVar2);
    }
    iVar4 = 0;
    fVar7 = fVar8;
    if (0 < iVar2) {
      do {
        iVar5 = iVar4 + 1;
        iVar4 = iVar4 + 1;
        fVar7 = afStack_30[iVar5] + fVar7;
      } while (iVar4 < iVar2);
    }
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar5 = iVar4 + 1;
        iVar4 = iVar4 + 1;
        afStack_30[iVar5] = (1.0 / fVar7) * afStack_30[iVar5];
      } while (iVar4 < iVar2);
    }
    iVar4 = iVar2;
    if (6 < iVar2) {
      iVar4 = 6;
    }
    afStack_30[1] = afStack_30[1] * 10.0;
    afStack_30[2] = afStack_30[2] * 6.0;
    afStack_30[3] = afStack_30[3] * 4.0;
    do {
      do {
        iVar5 = 0;
        if (0 < iVar4) {
          do {
            iVar3 = iVar5 + 1;
            iVar5 = iVar5 + 1;
            afStack_30[iVar3] = afStack_30[iVar3] + DAT_0078b770;
          } while (iVar5 < iVar4);
        }
        iVar5 = 0;
        fVar7 = fVar8;
      } while (iVar4 < 1);
      do {
        iVar3 = iVar5 + 1;
        iVar5 = iVar5 + 1;
        fVar7 = afStack_30[iVar3] + fVar7;
      } while (iVar5 < iVar4);
    } while (fVar7 < 1.2);
    if (*pfVar1 == fVar8) {
      *pfVar1 = afStack_30[iVar2 + -1];
    }
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar5 = 0;
        pfVar1 = afStack_30 + iVar4 + 1;
        pfVar6 = (float *)&DAT_0076c918;
        do {
          if (1.0 / *pfVar1 <= *pfVar6) {
            *pfVar1 = (float)iVar5;
            if (*(float *)(*(int *)(aiStack_4c[iVar4] + 0x18) + 0x18) == fVar8) {
              *(float *)(*(int *)(aiStack_4c[iVar4] + 0x18) + 0x1c) = (float)iVar5;
            }
            goto LAB_0051f962;
          }
          pfVar6 = pfVar6 + 3;
          iVar5 = iVar5 + 1;
        } while ((int)pfVar6 < 0x76cb94);
        *pfVar1 = 48.0;
        if (*(float *)(*(int *)(aiStack_4c[iVar4] + 0x18) + 0x18) == fVar8) {
          *(undefined4 *)(*(int *)(aiStack_4c[iVar4] + 0x18) + 0x1c) = 0x42400000;
        }
LAB_0051f962:
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  return;
}

