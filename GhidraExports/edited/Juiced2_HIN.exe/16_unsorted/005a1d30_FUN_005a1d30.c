// FUN_005a1d30 at 005a1d30

undefined4 __thiscall FUN_005a1d30(void *this,float *param_1)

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
  int iVar12;
  float *pfVar13;
  
  iVar12 = *(int *)((int)this + 300);
  if (iVar12 != 0) {
    *param_1 = *(float *)(iVar12 + 0x14);
    fVar1 = *param_1;
    param_1[1] = *(float *)(iVar12 + 0x18);
    fVar2 = param_1[1];
    param_1[2] = *(float *)(iVar12 + 0x1c);
    fVar3 = param_1[2];
    param_1[4] = *(float *)(iVar12 + 0x24);
    iVar12 = (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200)) * 0x30;
    fVar4 = *(float *)((int)this + iVar12 + 0x78);
    pfVar13 = (float *)((int)this + iVar12 + 100);
    fVar5 = pfVar13[4];
    fVar6 = pfVar13[6];
    fVar7 = pfVar13[8];
    fVar8 = pfVar13[7];
    fVar9 = pfVar13[9];
    fVar10 = pfVar13[10];
    fVar11 = pfVar13[0xb];
    *param_1 = *(float *)((int)this + iVar12 + 0x68) * fVar2 +
               *(float *)((int)this + iVar12 + 0x6c) * fVar3 + *pfVar13 * fVar1 + pfVar13[3];
    param_1[1] = fVar5 * fVar1 + fVar4 * fVar2 + fVar6 * fVar3 + fVar8;
    param_1[2] = fVar7 * fVar1 + fVar9 * fVar2 + fVar10 * fVar3 + fVar11;
    param_1[4] = *(float *)((int)this + 0x178) * param_1[4];
    return 1;
  }
  return 0;
}

