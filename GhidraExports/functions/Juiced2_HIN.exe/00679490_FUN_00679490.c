// FUN_00679490 at 00679490

int __thiscall FUN_00679490(void *this,int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float *in_EAX;
  int iVar19;
  int *piVar20;
  int iVar21;
  int unaff_EDI;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar1 = in_EAX[2];
  fVar2 = in_EAX[8];
  fVar3 = in_EAX[7];
  fVar4 = in_EAX[4];
  fVar5 = in_EAX[3];
  fVar6 = *in_EAX;
  fVar7 = in_EAX[1];
  fVar8 = in_EAX[5];
  fVar9 = in_EAX[6];
  fVar10 = in_EAX[9];
  fVar11 = in_EAX[10];
  fVar12 = in_EAX[0xb];
  fVar13 = in_EAX[9];
  fVar14 = in_EAX[5];
  fVar15 = in_EAX[10];
  fVar16 = in_EAX[6];
  fVar17 = in_EAX[2];
  *(undefined4 *)this = 0x497423f0;
  *(undefined4 *)((int)this + 4) = 0x497423f0;
  *(undefined4 *)((int)this + 8) = 0x497423f0;
  *(undefined4 *)((int)this + 0xc) = 0xc97423f0;
  *(undefined4 *)((int)this + 0x10) = 0xc97423f0;
  *(undefined4 *)((int)this + 0x14) = 0xc97423f0;
  iVar19 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2;
  if (0 < iVar19) {
    piVar20 = *(int **)(param_1 + 0x2c);
    iVar21 = (iVar19 - 1U >> 1) + 1;
    do {
      iVar19 = *piVar20;
      if (-1 < iVar19) {
        iVar19 = iVar19 * 0x30;
        fVar25 = *(float *)(iVar19 + 0x1c + unaff_EDI);
        fVar24 = *(float *)(iVar19 + 0x2c + unaff_EDI);
        fVar18 = *(float *)(iVar19 + 0xc + unaff_EDI);
        iVar19 = iVar19 + unaff_EDI;
        fVar23 = fVar24 * fVar2 + fVar25 * fVar4 + fVar18 * fVar6 +
                 (-0.0 - (fVar12 * fVar2 + fVar3 * fVar4 + fVar5 * fVar6));
        fVar22 = fVar25 * fVar9 + fVar24 * fVar11 + fVar18 * fVar1 +
                 (-0.0 - (fVar12 * fVar15 + fVar3 * fVar16 + fVar5 * fVar17));
        fVar25 = fVar24 * fVar10 + fVar25 * fVar8 + fVar7 * fVar18 +
                 (-0.0 - (fVar12 * fVar13 + fVar3 * fVar14 + fVar5 * fVar7));
        fVar24 = *(float *)this;
        if (fVar23 <= *(float *)this) {
          fVar24 = fVar23;
        }
        *(float *)this = fVar24;
        if (fVar23 < *(float *)((int)this + 0xc)) {
          fVar23 = *(float *)((int)this + 0xc);
        }
        *(float *)((int)this + 0xc) = fVar23;
        fVar24 = *(float *)((int)this + 4);
        if (fVar25 <= *(float *)((int)this + 4)) {
          fVar24 = fVar25;
        }
        *(float *)((int)this + 4) = fVar24;
        if (fVar25 < *(float *)((int)this + 0x10)) {
          fVar25 = *(float *)((int)this + 0x10);
        }
        *(float *)((int)this + 0x10) = fVar25;
        fVar25 = *(float *)((int)this + 8);
        if (fVar22 <= *(float *)((int)this + 8)) {
          fVar25 = fVar22;
        }
        *(float *)((int)this + 8) = fVar25;
        if (fVar22 < *(float *)((int)this + 0x14)) {
          fVar22 = *(float *)((int)this + 0x14);
        }
        *(float *)((int)this + 0x14) = fVar22;
      }
      piVar20 = piVar20 + 2;
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
  }
  return iVar19;
}

