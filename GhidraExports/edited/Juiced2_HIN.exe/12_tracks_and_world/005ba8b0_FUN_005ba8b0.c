// FUN_005ba8b0 at 005ba8b0

void __thiscall FUN_005ba8b0(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar13 = (*(float *)((int)this + 0x128) + *(float *)((int)this + 0x138)) * 0.5;
  fVar11 = (*(float *)((int)this + 0x140) + *(float *)((int)this + 0x130)) * 0.5;
  fVar9 = (*(float *)((int)this + 0x13c) + *(float *)((int)this + 300)) * 0.5;
  iVar6 = (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200)) * 0x30;
  fVar10 = *(float *)((int)this + iVar6 + 0x6c);
  fVar12 = *(float *)((int)this + iVar6 + 0x68);
  pfVar7 = (float *)((int)this + iVar6 + 100);
  fVar14 = *pfVar7;
  fVar1 = pfVar7[3];
  fVar2 = pfVar7[10];
  fVar3 = pfVar7[9];
  fVar4 = pfVar7[8];
  fVar5 = pfVar7[0xb];
  param_1[1] = pfVar7[6] * fVar11 + *(float *)((int)this + iVar6 + 0x78) * fVar9 +
               pfVar7[4] * fVar13 + pfVar7[7];
  param_1[2] = fVar2 * fVar11 + fVar3 * fVar9 + fVar4 * fVar13 + fVar5;
  *param_1 = fVar10 * fVar11 + fVar12 * fVar9 + fVar14 * fVar13 + fVar1;
  fVar14 = *(float *)((int)this + 0x140) - *(float *)((int)this + 0x130);
  fVar12 = *(float *)((int)this + 0x13c) - *(float *)((int)this + 300);
  fVar10 = *(float *)((int)this + 0x138) - *(float *)((int)this + 0x128);
  fVar8 = FUN_0040d196(fVar14 * fVar14 + fVar12 * fVar12 + fVar10 * fVar10);
  param_1[4] = (float)(fVar8 * (float10)0.5);
  return;
}

