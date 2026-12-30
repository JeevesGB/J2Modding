// FUN_00540e60 at 00540e60

void __thiscall FUN_00540e60(void *this,int *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (**(int **)((int)this + 0x1c) == 0) {
    **(int **)((int)this + 0x1c) = 1;
    iVar4 = *(int *)((int)this + 0x1c);
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar4 + 0x1c);
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x24);
    if (param_2 == -1) {
      param_2 = FUN_00540ca0((int)this,param_1);
    }
    pfVar2 = (float *)(param_1 + param_2 * 4 + 0x31);
    iVar4 = *(int *)((int)this + 0x1c);
    fVar6 = *(float *)(iVar4 + 8) - *pfVar2;
    fVar10 = *(float *)(iVar4 + 0xc) - pfVar2[1];
    fVar13 = *(float *)(iVar4 + 0x10) - pfVar2[2];
    fVar8 = (float)param_1[param_2 * 0xc + 6];
    pfVar1 = (float *)(param_1 + param_2 * 0xc + 1);
    fVar7 = pfVar1[6];
    fVar11 = pfVar1[4];
    fVar12 = pfVar1[10];
    fVar14 = pfVar1[9];
    fVar3 = pfVar1[8];
    *(float *)(iVar4 + 0x1c) =
         (float)param_1[param_2 * 0xc + 3] * fVar13 + (float)param_1[param_2 * 0xc + 2] * fVar10 +
         *pfVar1 * fVar6;
    *(float *)(iVar4 + 0x20) = fVar7 * fVar13 + fVar8 * fVar10 + fVar11 * fVar6;
    *(float *)(iVar4 + 0x24) = fVar12 * fVar13 + fVar14 * fVar10 + fVar3 * fVar6;
    if (*(int *)((int)this + 4) != 0) {
      iVar4 = *(int *)((int)this + 0x1c);
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar4 + 0x1c);
      *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar4 + 0x20);
      *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x24);
    }
    iVar4 = *(int *)((int)this + 0x1c);
    *(float *)(iVar4 + 0x3c) = *(float *)(iVar4 + 0x1c) - *(float *)(iVar4 + 0x2c);
    *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x20) - *(float *)(iVar4 + 0x30);
    *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x24) - *(float *)(iVar4 + 0x34);
    iVar4 = *(int *)((int)this + 0x1c);
    fVar5 = FUN_0040d196(*(float *)(iVar4 + 0x1c) * *(float *)(iVar4 + 0x1c) +
                         *(float *)(iVar4 + 0x20) * *(float *)(iVar4 + 0x20) +
                         *(float *)(iVar4 + 0x24) * *(float *)(iVar4 + 0x24));
    *(float *)(*(int *)((int)this + 0x1c) + 4) = (float)fVar5;
    *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x18) = 0x3f800000;
    *(undefined4 *)((int)this + 0x9c) = 0x3f800000;
    if (*(int *)((int)this + 0x8c) != 0) {
      iVar4 = *(int *)((int)this + 0x1c);
      fVar7 = -0.0 - (*(float *)(iVar4 + 8) - *pfVar2);
      fVar14 = -0.0 - (*(float *)(iVar4 + 0x10) - pfVar2[2]);
      fVar11 = -0.0 - (*(float *)(iVar4 + 0xc) - pfVar2[1]);
      fVar5 = FUN_0040d196(fVar14 * fVar14 + fVar11 * fVar11 + fVar7 * fVar7);
      fVar8 = (float)((float10)1 / (fVar5 + (float10)1.1920929e-07));
      fVar12 = -1.0;
      fVar8 = *(float *)((int)this + 0x84) * fVar14 * fVar8 +
              *(float *)((int)this + 0x80) * fVar11 * fVar8 +
              *(float *)((int)this + 0x7c) * fVar8 * fVar7;
      if ((fVar8 < -1.0) || (fVar12 = 1.0, 1.0 < fVar8)) {
        fVar8 = fVar12;
      }
      dVar9 = (double)fVar8;
      FUN_006d40eb();
      fVar8 = *(float *)((int)this + 0x90);
      fVar7 = (float)dVar9;
      *(float *)((int)this + 0xa0) = fVar7;
      if ((fVar7 < fVar8) || (*(float *)((int)this + 0x94) < fVar7)) {
        if (*(float *)((int)this + 0x94) <= fVar7 && fVar7 != *(float *)((int)this + 0x94)) {
          *(float *)(*(int *)((int)this + 0x1c) + 0x18) = (*(float *)((int)this + 0x98) - 1.0) + 1.0
          ;
        }
      }
      else {
        *(float *)(*(int *)((int)this + 0x1c) + 0x18) =
             ((fVar7 - fVar8) * (*(float *)((int)this + 0x98) - 1.0)) /
             (*(float *)((int)this + 0x94) - fVar8) + 1.0;
      }
    }
  }
  iVar4 = *(int *)((int)this + 0x1c);
  fVar8 = *(float *)((int)this + 0x60);
  fVar7 = *(float *)(iVar4 + 4);
  if (*(float *)(iVar4 + 4) < fVar8) {
    fVar7 = fVar8;
  }
  if (*(float *)((int)this + 100) < fVar7) {
    fVar7 = *(float *)((int)this + 100);
  }
  fVar8 = (*(float *)((int)this + 0x6c) * fVar8) /
          ((fVar7 - fVar8) * *(float *)((int)this + 0x74) + fVar8);
  *(float *)((int)this + 0x70) = fVar8;
  if ((*(int *)((int)this + 0x8c) != 0) || (iVar4 != 0)) {
    if (iVar4 != 0) {
      *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(iVar4 + 0x18);
    }
    *(float *)((int)this + 0x70) = *(float *)((int)this + 0x9c) * fVar8;
  }
  return;
}

