// FUN_0059e010 at 0059e010

void __thiscall FUN_0059e010(void *this,int param_1,float *param_2,float param_3,int param_4)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float *in_EAX;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  uint uVar19;
  int iStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_2c;
  
  fVar10 = *(float *)(param_1 + 0x34) * param_3;
  fVar1 = *(float *)this;
  fVar11 = *(float *)(param_1 + 0x30) * 1.2;
  fVar12 = (*in_EAX + fVar1) - fVar1;
  fVar14 = (in_EAX[2] + *(float *)((int)this + 8)) - *(float *)((int)this + 8);
  fVar13 = (in_EAX[1] + *(float *)((int)this + 4)) - *(float *)((int)this + 4);
  fVar8 = FUN_0040d196(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12);
  uVar6 = *(int *)(unaff_EDI + 0x20) - *(int *)(unaff_EDI + 0x1c) >> 1;
  fVar12 = fVar12 * (float)((float10)1 / (fVar8 + (float10)1.1920929e-07));
  (**(code **)(**(int **)(unaff_EDI + 4) + 0x74))(*(undefined4 *)(unaff_EDI + 8));
  piVar4 = (int *)(**(code **)(**(int **)(unaff_EDI + 4) + 0x6c))(*(undefined4 *)(unaff_EDI + 8));
  uVar19 = 0;
  if (uVar6 != 0) {
    do {
      iVar5 = (uint)*(ushort *)(*(int *)(unaff_EDI + 0x1c) + uVar19 * 2) * iStack_60 + param_4;
      iVar2 = *(int *)(*piVar4 + 0x24);
      pfVar7 = (float *)(*(int *)(*piVar4 + 0x10) + iVar5);
      iVar18 = 0xff;
      if ((iVar2 == -1) || (iVar18 = 0xff - (uint)*(byte *)(iVar2 + 1 + iVar5), iVar18 != 0)) {
        fVar16 = *(float *)(unaff_EDI + 0x10) + pfVar7[1];
        fVar15 = *(float *)(unaff_EDI + 0xc) + *pfVar7;
        fVar17 = *(float *)(unaff_EDI + 0x14) + pfVar7[2];
        fVar13 = ((fVar17 - fVar1) * fVar12 + (fVar16 - fStack_2c) * fVar10 +
                 (fVar15 - fVar14) * fVar11) / (fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11)
        ;
        fVar17 = (fVar12 * fVar13 + fVar1) - fVar17;
        fVar16 = (fVar10 * fVar13 + fStack_2c) - fVar16;
        fVar15 = (fVar13 * fVar11 + fVar14) - fVar15;
        fVar8 = FUN_0040d196(fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15);
        if (fVar8 < (float10)fStack_58) {
          fVar8 = fVar8 / (float10)fStack_58;
          fVar3 = (float10)1;
          fVar9 = (float10)iVar18;
          if (iVar18 < 0) {
            fVar9 = fVar9 + (float10)4.2949673e+09;
          }
          fVar8 = fVar9 * (float10)0.003921569 * (fVar3 / (fVar8 * fVar8 + fVar3)) * (fVar3 - fVar8)
                  * (float10)fStack_54;
          *pfVar7 = (float)((float10)*param_2 * fVar8 + (float10)*pfVar7);
          pfVar7[1] = (float)((float10)param_2[1] * fVar8 + (float10)pfVar7[1]);
          pfVar7[2] = (float)(fVar8 * (float10)param_2[2] + (float10)pfVar7[2]);
        }
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < uVar6);
  }
  return;
}

