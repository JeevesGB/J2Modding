// FUN_0059d8d0 at 0059d8d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0059d8d0(void *this,int param_1,float *param_2,float param_3)

{
  float fVar1;
  int iVar2;
  float *in_EAX;
  int *piVar3;
  int iVar4;
  float unaff_EBX;
  undefined4 unaff_EBP;
  int iVar5;
  float *pfVar6;
  undefined1 *puVar7;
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
  float fVar18;
  float *unaff_retaddr;
  float fStack_70;
  int iStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_28;
  float fStack_24;
  
  fVar1 = *in_EAX;
  fVar10 = (*param_2 + fVar1) - fVar1;
  fVar14 = (param_2[2] + in_EAX[2]) - in_EAX[2];
  fVar12 = (param_2[1] + in_EAX[1]) - in_EAX[1];
  fVar8 = FUN_0040d196(fVar14 * fVar14 + fVar12 * fVar12 + fVar10 * fVar10);
  fVar10 = fVar10 * (float)((float10)1 / (fVar8 + (float10)1.1920929e-07));
  fVar12 = *(float *)((int)this + 0x34);
  fVar13 = fVar12 * 5.0;
  fVar14 = (float)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 1);
  (**(code **)(**(int **)(param_1 + 4) + 0x74))(*(undefined4 *)(param_1 + 8));
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x6c))(*(undefined4 *)(param_1 + 8));
  fStack_70 = 0.0;
  if (fVar14 != 0.0) {
    do {
      iVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c) + (int)fStack_70 * 2) * iStack_6c;
      iVar2 = *(int *)(*piVar3 + 0x24);
      _DAT_007a0c9c = _DAT_007a0c9c + 1;
      pfVar6 = (float *)((int)param_2 + *(int *)(*piVar3 + 0x10) + iVar4);
      puVar7 = (undefined1 *)0x0;
      iVar5 = 0xff;
      if (iVar2 == -1) {
LAB_0059da8e:
        fVar17 = *(float *)(param_1 + 0x10) + pfVar6[1];
        fVar18 = *(float *)(param_1 + 0x14) + pfVar6[2];
        fVar16 = *(float *)(param_1 + 0xc) + *pfVar6;
        fVar11 = ((fVar18 - fVar1) * fVar10 + (fVar17 - fStack_24) * fVar14 +
                 (fVar16 - fStack_28) * fVar13) /
                 (fVar10 * fVar10 + fVar14 * fVar14 + fVar13 * fVar13);
        fVar18 = (fVar10 * fVar11 + fVar1) - fVar18;
        fVar17 = (fVar14 * fVar11 + fStack_24) - fVar17;
        fVar16 = (fVar11 * fVar13 + fStack_28) - fVar16;
        fVar8 = FUN_0040d196(fVar18 * fVar18 + fVar17 * fVar17 + fVar16 * fVar16);
        if (fVar8 < (float10)unaff_EBX) {
          fVar11 = (float)fVar8 / unaff_EBX;
          fVar16 = 1.0 - fVar11;
          fVar8 = FUN_0040101d(fVar11 * fVar11 * 4.712389);
          fVar9 = (float10)iVar5;
          if (iVar5 < 0) {
            fVar9 = fVar9 + (float10)4.2949673e+09;
          }
          fVar11 = (float)(fVar9 * (float10)0.003921569 * fVar8 * (float10)fVar16 *
                          (float10)fStack_64);
          if (iVar5 != 0) {
            if (fStack_60 < fVar11) {
              fVar11 = fStack_60;
            }
            if (fVar11 < -0.0 - fStack_60) {
              fVar11 = -0.0 - fStack_60;
            }
            fVar18 = unaff_retaddr[1] * fVar11;
            fVar17 = *unaff_retaddr * fVar11;
            fVar11 = unaff_retaddr[2] * fVar11;
            fVar15 = fVar11 * fVar11 + fVar18 * fVar18 + fVar17 * fVar17;
            fVar8 = FUN_0040d196(fVar15);
            if ((float10)10.0 < fVar8) {
              fVar8 = FUN_0040d196(fVar15);
              fVar15 = (float)((float10)1 / (fVar8 + (float10)1.1920929e-07));
              fVar17 = fVar15 * fVar17 * 10.0;
              fVar18 = fVar18 * fVar15 * 10.0;
              fVar11 = fVar11 * fVar15 * 10.0;
            }
            *pfVar6 = *pfVar6 + fVar17;
            pfVar6[1] = fVar18 + pfVar6[1];
            pfVar6[2] = fVar11 + pfVar6[2];
          }
          if (1.0 < fVar16) {
            fVar16 = 1.0;
          }
          if (puVar7 != (undefined1 *)0x0) {
            fVar11 = (float)((int)(fVar16 * 255.0) & 0xff);
            if (fVar11 < (float)(byte)puVar7[3]) {
              fVar11 = (float)(byte)puVar7[3];
            }
            puVar7[3] = (char)(int)fVar11;
            if (*(int *)(*piVar3 + 0x14) != -1) {
              *puVar7 = (char)((uint)unaff_EBP >> 0x18);
            }
          }
        }
      }
      else {
        puVar7 = (undefined1 *)((int)param_2 + iVar2 + iVar4);
        iVar5 = 0xff - (uint)(byte)puVar7[1];
        if (puVar7[3] != -1) goto LAB_0059da8e;
      }
      fStack_70 = (float)((int)fStack_70 + 1);
    } while ((uint)fStack_70 < (uint)(fVar12 * param_3));
  }
  return;
}

