// FUN_00650dc0 at 00650dc0

void __thiscall FUN_00650dc0(void *this,int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int *in_EAX;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  iVar7 = *in_EAX;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(int *)((int)this + 0x90) = iVar7;
  *(float *)((int)this + 4) = param_2[0x15];
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(*in_EAX + 0xc);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(*in_EAX + 0x10);
  if (param_2[0x17] == 0.0) {
    iVar7 = *(int *)((int)this + 4);
    if (iVar7 == 0) goto LAB_00650ecb;
    *(float *)((int)this + 8) = *(float *)(iVar7 + 4) * *(float *)((int)this + 8);
    fVar16 = *(float *)((int)this + 0xc);
    if (*(float *)((int)this + 0xc) <= *(float *)(iVar7 + 8)) {
      fVar16 = *(float *)(iVar7 + 8);
    }
    *(float *)((int)this + 0xc) = fVar16;
    uVar6 = *(undefined4 *)(iVar7 + 0xc);
  }
  else {
    *(float *)((int)this + 8) = *(float *)((int)param_2[0x17] + 0xc) * *(float *)((int)this + 8);
    fVar16 = *(float *)((int)this + 0xc);
    pfVar8 = (float *)((int)param_2[0x17] + 0x10);
    if (fVar16 < *pfVar8 || fVar16 == *pfVar8) {
      fVar16 = *(float *)((int)param_2[0x17] + 0x10);
    }
    *(float *)((int)this + 0xc) = fVar16;
    uVar6 = *(undefined4 *)((int)param_2[0x17] + 0x14);
  }
  *(undefined4 *)((int)this + 0x10) = uVar6;
LAB_00650ecb:
  iVar7 = *param_1;
  fVar10 = *param_2 * 0.01;
  fVar16 = *(float *)(iVar7 + 0xdc4);
  fVar14 = param_2[2] * 0.01;
  fVar12 = param_2[1] * 0.01;
  fVar17 = *(float *)(iVar7 + 0xdc0);
  fVar1 = *(float *)(iVar7 + 0xdbc);
  fVar2 = *(float *)(iVar7 + 0xdd0);
  fVar3 = *(float *)(iVar7 + 0xdd4);
  fVar4 = *(float *)(iVar7 + 0xdcc);
  fVar11 = *(float *)(iVar7 + 0xde4);
  fVar15 = *(float *)(iVar7 + 0xde0);
  fVar5 = *(float *)(iVar7 + 0xddc);
  pfVar8 = (float *)FUN_0040e057(iVar7);
  fVar13 = pfVar8[1] + fVar3 * fVar14 + fVar2 * fVar12 + fVar4 * fVar10;
  fVar15 = pfVar8[2] + fVar11 * fVar14 + fVar15 * fVar12 + fVar5 * fVar10;
  fVar11 = *pfVar8 + fVar16 * fVar14 + fVar17 * fVar12 + fVar10 * fVar1;
  *(float *)((int)this + 0x38) = fVar13;
  *(float *)((int)this + 0x3c) = fVar15;
  *(float *)((int)this + 0x34) = fVar11;
  fVar13 = fVar13 - *(float *)(iVar7 + 0xe24);
  fVar15 = fVar15 - *(float *)(iVar7 + 0xe28);
  fVar11 = fVar11 - *(float *)(iVar7 + 0xe20);
  fVar16 = *(float *)(iVar7 + 0xe00);
  fVar17 = *(float *)(iVar7 + 0xe04);
  fVar1 = *(float *)(iVar7 + 0xdfc);
  fVar2 = *(float *)(iVar7 + 0xe14);
  fVar3 = *(float *)(iVar7 + 0xe10);
  fVar4 = *(float *)(iVar7 + 0xe0c);
  *(float *)((int)this + 0x44) =
       *(float *)(iVar7 + 0xdf4) * fVar15 + *(float *)(iVar7 + 0xdf0) * fVar13 +
       *(float *)(iVar7 + 0xdec) * fVar11;
  *(float *)((int)this + 0x48) = fVar17 * fVar15 + fVar16 * fVar13 + fVar1 * fVar11;
  *(float *)((int)this + 0x4c) = fVar2 * fVar15 + fVar3 * fVar13 + fVar4 * fVar11;
  *(float *)((int)this + 0x24) = param_2[4];
  *(float *)((int)this + 0x28) = param_2[5];
  *(float *)((int)this + 0x2c) = param_2[6];
  fVar16 = *(float *)((int)this + 0x28);
  fVar17 = *(float *)((int)this + 0x2c);
  fVar1 = *(float *)((int)this + 0x24);
  fVar2 = *(float *)(iVar7 + 0xdd0);
  fVar3 = *(float *)(iVar7 + 0xdcc);
  fVar4 = *(float *)(iVar7 + 0xdd4);
  fVar11 = *(float *)(iVar7 + 0xddc);
  fVar15 = *(float *)(iVar7 + 0xde0);
  fVar5 = *(float *)(iVar7 + 0xde4);
  *(float *)((int)this + 0x14) =
       *(float *)(iVar7 + 0xdc0) * fVar16 + *(float *)(iVar7 + 0xdc4) * fVar17 +
       fVar1 * *(float *)(iVar7 + 0xdbc);
  *(float *)((int)this + 0x18) = fVar3 * fVar1 + fVar2 * fVar16 + fVar4 * fVar17;
  *(float *)((int)this + 0x1c) = fVar11 * fVar1 + fVar15 * fVar16 + fVar5 * fVar17;
  *(float *)((int)this + 0x7c) = param_2[8] * 0.01;
  fVar16 = param_2[0x16];
  *(float *)((int)this + 0x80) = fVar16;
  *(undefined4 *)((int)this + 0x88) = 0;
  if ((fVar16 == 0.0) || (*(uint *)(*param_1 + 0x14) <= *(uint *)((int)fVar16 + 0x14))) {
    *(undefined4 *)((int)this + 0x8c) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x8c) = 1;
  }
  FUN_0064b6b0();
  if (param_2[0x16] != 0.0) {
    fVar16 = *(float *)((int)this + 0x5c) * DAT_00768b38;
    fVar17 = *(float *)((int)this + 0x24) + *(float *)((int)this + 0x54) * DAT_00768b38;
    *(float *)((int)this + 0x28) =
         *(float *)((int)this + 0x28) + *(float *)((int)this + 0x58) * DAT_00768b38;
    fVar16 = *(float *)((int)this + 0x2c) + fVar16;
    *(float *)((int)this + 0x24) = fVar17;
    *(float *)((int)this + 0x2c) = fVar16;
    fVar9 = FUN_0040d196(fVar17 * fVar17 +
                         *(float *)((int)this + 0x28) * *(float *)((int)this + 0x28) +
                         fVar16 * fVar16);
    iVar7 = *param_1;
    fVar9 = (float10)1 / (fVar9 + (float10)1.1920929e-07);
    *(float *)((int)this + 0x24) = (float)((float10)*(float *)((int)this + 0x24) * fVar9);
    *(float *)((int)this + 0x28) = (float)((float10)*(float *)((int)this + 0x28) * fVar9);
    *(float *)((int)this + 0x2c) = (float)(fVar9 * (float10)*(float *)((int)this + 0x2c));
    fVar16 = *(float *)((int)this + 0x28);
    fVar17 = *(float *)((int)this + 0x2c);
    fVar1 = *(float *)((int)this + 0x24);
    fVar2 = *(float *)(iVar7 + 0xdd0);
    fVar3 = *(float *)(iVar7 + 0xdcc);
    fVar4 = *(float *)(iVar7 + 0xdd4);
    fVar11 = *(float *)(iVar7 + 0xddc);
    fVar15 = *(float *)(iVar7 + 0xde0);
    fVar5 = *(float *)(iVar7 + 0xde4);
    *(float *)((int)this + 0x14) =
         *(float *)(iVar7 + 0xdc0) * fVar16 + *(float *)(iVar7 + 0xdc4) * fVar17 +
         *(float *)(iVar7 + 0xdbc) * fVar1;
    *(float *)((int)this + 0x18) = fVar3 * fVar1 + fVar2 * fVar16 + fVar4 * fVar17;
    *(float *)((int)this + 0x1c) = fVar11 * fVar1 + fVar15 * fVar16 + fVar5 * fVar17;
  }
  return;
}

