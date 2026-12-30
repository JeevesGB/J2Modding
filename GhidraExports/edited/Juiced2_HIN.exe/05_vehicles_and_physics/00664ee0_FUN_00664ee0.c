// FUN_00664ee0 at 00664ee0

void __thiscall FUN_00664ee0(void *this,uint param_1,uint param_2)

{
  float *pfVar1;
  longlong lVar2;
  int in_EAX;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_EDX;
  int iVar8;
  int iVar9;
  uint uVar10;
  int unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST1;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint local_110;
  uint local_10c;
  uint local_108;
  
  if (*(int *)(unaff_EDI + 0xa8) == 0) {
    FUN_006a50e0(this,unaff_EDI + 0x50);
    FUN_006a51f0((undefined4 *)(in_EAX + 0xa4c));
    fVar13 = (float)(int)param_2;
    if ((int)param_2 < 0) {
      fVar13 = fVar13 + 4.2949673e+09;
    }
    piVar3 = FUN_00571db0();
    lVar2 = (ulonglong)((param_2 + 1) * (param_1 + 1)) * 0x10;
    uVar4 = FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,0,piVar3
                        );
    fVar11 = (float10)(1.0 / fVar13);
    *(undefined4 *)(unaff_EDI + 0xa0) = uVar4;
    iVar5 = 0;
    local_108 = 0;
    do {
      fVar12 = (float10)(int)local_108;
      if ((int)local_108 < 0) {
        fVar12 = fVar12 + (float10)4.2949673e+09;
      }
      fVar12 = fVar12 * fVar11;
      iVar9 = iVar5 << 4;
      iVar5 = iVar5 + param_1 + 1;
      do {
        fVar12 = (float10)FUN_006a5390((void *)(*(int *)(unaff_EDI + 0xa0) + iVar9),(float)fVar12);
        iVar9 = iVar9 + 0x10;
      } while (extraout_EDX + 1U <= param_1);
      local_108 = local_108 + 1;
      fVar11 = extraout_ST1;
    } while (local_108 <= param_2);
    uVar10 = param_1 * param_2 * 2;
    *(uint *)(unaff_EDI + 0xa4) = uVar10;
    piVar3 = FUN_00571db0();
    lVar2 = (ulonglong)uVar10 * 0x20;
    uVar4 = FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,0,piVar3
                        );
    *(undefined4 *)(unaff_EDI + 0xa8) = uVar4;
    local_10c = 0;
    local_110 = 0;
    if (param_2 != 0) {
      do {
        uVar10 = 0;
        if (param_1 != 0) {
          iVar9 = local_10c << 5;
          iVar5 = (param_1 + 1) * local_110;
          do {
            iVar6 = iVar5 + 1;
            local_10c = local_10c + 2;
            *(int *)(iVar9 + *(int *)(unaff_EDI + 0xa8)) = iVar5;
            *(int *)(iVar9 + 4 + *(int *)(unaff_EDI + 0xa8)) = iVar6;
            *(uint *)(iVar9 + 8 + *(int *)(unaff_EDI + 0xa8)) = iVar6 + param_1;
            *(uint *)(iVar9 + 0x20 + *(int *)(unaff_EDI + 0xa8)) = iVar6 + param_1;
            *(int *)(iVar9 + 0x24 + *(int *)(unaff_EDI + 0xa8)) = iVar6;
            *(uint *)(iVar9 + 0x28 + *(int *)(unaff_EDI + 0xa8)) =
                 (local_110 + 1) * (param_1 + 1) + 1 + uVar10;
            uVar10 = uVar10 + 1;
            iVar9 = iVar9 + 0x40;
            iVar5 = iVar6;
          } while (uVar10 < param_1);
        }
        local_110 = local_110 + 1;
      } while (local_110 < param_2);
    }
    local_110 = 0;
    local_10c = 0;
    if (*(int *)(unaff_EDI + 0xa4) != 0) {
      iVar5 = *(int *)(unaff_EDI + 0xa8);
      iVar9 = 0;
      local_108 = 0;
      do {
        iVar6 = *(int *)(local_108 + iVar5);
        iVar7 = *(int *)(local_108 + 4 + iVar5);
        iVar8 = *(int *)(local_108 + 8 + iVar5);
        *(int *)(iVar9 + iVar5) = iVar6;
        *(int *)(iVar9 + 4 + *(int *)(unaff_EDI + 0xa8)) = iVar7;
        *(int *)(iVar9 + 8 + *(int *)(unaff_EDI + 0xa8)) = iVar8;
        iVar5 = *(int *)(unaff_EDI + 0xa0);
        iVar8 = iVar8 * 0x10;
        iVar6 = iVar6 * 0x10;
        fVar14 = *(float *)(iVar8 + iVar5) - *(float *)(iVar6 + iVar5);
        fVar16 = *(float *)(iVar8 + 8 + iVar5) - *(float *)(iVar6 + 8 + iVar5);
        fVar13 = *(float *)(iVar8 + 4 + iVar5) - *(float *)(iVar6 + 4 + iVar5);
        pfVar1 = (float *)(iVar6 + iVar5);
        iVar7 = iVar7 * 0x10;
        fVar18 = *(float *)(iVar7 + iVar5) - *pfVar1;
        fVar17 = *(float *)(iVar7 + 4 + iVar5) - pfVar1[1];
        fVar15 = *(float *)(iVar7 + 8 + iVar5) - pfVar1[2];
        iVar5 = *(int *)(unaff_EDI + 0xa8);
        *(float *)(iVar9 + 0x14 + iVar5) = fVar15 * fVar14 - fVar16 * fVar18;
        pfVar1 = (float *)(iVar9 + 0x10 + iVar5);
        pfVar1[2] = fVar13 * fVar18 - fVar17 * fVar14;
        *pfVar1 = fVar17 * fVar16 - fVar15 * fVar13;
        iVar5 = *(int *)(unaff_EDI + 0xa8);
        fVar13 = *(float *)(iVar9 + 0x10 + iVar5);
        fVar14 = *(float *)(iVar9 + 0x14 + iVar5);
        fVar15 = *(float *)(iVar9 + 0x18 + iVar5);
        pfVar1 = (float *)(iVar9 + 0x10 + iVar5);
        fVar11 = FUN_0040d196(fVar13 * fVar13 + fVar14 * fVar14 + fVar15 * fVar15);
        fVar11 = (float10)1 / (fVar11 + (float10)1.1920929e-07);
        *pfVar1 = (float)((float10)*pfVar1 * fVar11);
        pfVar1[1] = (float)((float10)pfVar1[1] * fVar11);
        pfVar1[2] = (float)(fVar11 * (float10)pfVar1[2]);
        iVar5 = *(int *)(unaff_EDI + 0xa8);
        if (0.0 <= *(float *)(iVar9 + 0x14 + iVar5)) {
          local_110 = local_110 + 1;
          iVar9 = iVar9 + 0x20;
        }
        local_108 = local_108 + 0x20;
        local_10c = local_10c + 1;
      } while (local_10c < *(uint *)(unaff_EDI + 0xa4));
    }
    *(uint *)(unaff_EDI + 0xa4) = local_110;
  }
  return;
}

