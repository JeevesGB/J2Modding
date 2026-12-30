// FUN_006224b0 at 006224b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006224b0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int *in_EAX;
  uint uVar5;
  int iVar6;
  void *this;
  float unaff_EBX;
  int iVar7;
  float *pfVar8;
  int unaff_EDI;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_7c;
  float fStack_78;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined8 uStack_34;
  float fStack_28;
  float fStack_18;
  float fStack_8;
  
  iVar3 = *(int *)(*(int *)(*in_EAX + 0x20) + 0x14);
  iVar7 = 0;
  if (*(int *)(iVar3 + 0x18) != 0) {
    iVar6 = *(int *)(param_1 + 0xb0);
    if (*(uint *)(iVar6 + 0xc4) < DAT_007698c0) {
      if (*(uint *)(iVar6 + 200) < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)(iVar6 + 0xc4) < *(uint *)(iVar6 + 200));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    fVar1 = *(float *)(uVar5 * 0x30 + 0xc + iVar6 + 100);
    iVar6 = uVar5 * 0x30 + iVar6 + 100;
    fVar2 = *(float *)(iVar6 + 0x1c);
    fVar14 = *(float *)(iVar6 + 8);
    fVar15 = *(float *)(iVar6 + 0x18);
    (**(code **)(*DAT_007a0ee0 + 8))("flare");
    iVar6 = (*(int *)(unaff_EDI + 8) - 1U & 1) * 0x20;
    if (0 < (int)(*(int *)(iVar6 + 0x10 + unaff_EDI) - *(int *)(iVar6 + 0xc + unaff_EDI) &
                 0xffffffe0U)) {
      fVar13 = unaff_EBX * DAT_007954a8;
      fVar14 = fVar14 * DAT_007954a8;
      fVar15 = fVar15 * DAT_007954a8;
      local_7c = 0;
      do {
        pfVar8 = (float *)(*(int *)(iVar6 + 0xc + unaff_EDI) + local_7c);
        fVar18 = (*pfVar8 - fStack_78) + fVar13;
        fVar17 = pfVar8[2] - fVar2;
        fVar16 = pfVar8[1] - fVar1;
        fVar19 = (pfVar8[1] - fVar1) + fVar14;
        fVar11 = *pfVar8 - fStack_78;
        fVar20 = (pfVar8[2] - fVar2) + fVar15;
        fVar9 = FUN_0040d196(fVar17 * fVar17 + fVar16 * fVar16 + fVar11 * fVar11);
        fVar10 = (float10)1 / (fVar9 + (float10)1.1920929e-07);
        fVar9 = FUN_0040d196(fVar20 * fVar20 + fVar19 * fVar19 + fVar18 * fVar18);
        fStack_38 = (float)((float10)1 / (fVar9 + (float10)1.1920929e-07));
        fStack_40 = fStack_38 * fVar18;
        fStack_3c = fVar19 * fStack_38;
        fStack_38 = fVar20 * fStack_38;
        fVar18 = pfVar8[7];
        if (1e-05 < fVar18) {
          FUN_00685640(&fStack_40);
          dVar12 = (double)(1.0 - fVar18);
          FUN_006d2b02();
          _DAT_007dee9c = ((float)dVar12 + 1.0) * DAT_007954b0 + _DAT_007954ac;
          fStack_28 = (float)((float10)fVar11 * fVar10) * _DAT_007dee9c + fStack_78;
          fStack_18 = (float)((float10)fVar16 * fVar10) * _DAT_007dee9c + fVar1;
          fStack_8 = (float)(fVar10 * (float10)fVar17) * _DAT_007dee9c + fVar2;
          FUN_005b6be0(&uStack_34);
          pfVar8[6] = DAT_007954b8;
          iVar6 = *(int *)(iVar3 + 0x18);
          fVar11 = pfVar8[4];
          fVar16 = pfVar8[5];
          fVar17 = pfVar8[6];
          *(float *)(iVar6 + 300) = pfVar8[3];
          *(float *)(iVar6 + 0x130) = fVar11;
          *(float *)(iVar6 + 0x134) = fVar16;
          *(float *)(iVar6 + 0x138) = fVar17;
          FUN_00624e50(this,*(int *)(iVar3 + 0x18),fVar18);
        }
        local_7c = local_7c + 0x20;
        iVar6 = (*(int *)(unaff_EDI + 8) - 1U & 1) * 0x20;
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar6 + 0x10 + unaff_EDI) - *(int *)(iVar6 + 0xc + unaff_EDI) >> 5);
    }
    if (DAT_0079d84c != 1) {
      DAT_0079d84c = 1;
      piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar4 + 0xe4))(piVar4,7,1);
    }
                    /* WARNING: Could not recover jumptable at 0x0062288a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_007a0ee0 + 8))();
    return;
  }
  return;
}

