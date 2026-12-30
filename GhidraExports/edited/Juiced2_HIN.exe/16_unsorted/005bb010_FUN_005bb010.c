// FUN_005bb010 at 005bb010

void __thiscall FUN_005bb010(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_38;
  float fStack_34;
  float local_30;
  float local_28;
  float fStack_24;
  float local_20;
  float local_18;
  float fStack_14;
  float local_10;
  
  if (*(int *)((int)this + 0x13c) != 0) {
    fVar1 = *(float *)((int)this + 300);
    fVar2 = *(float *)((int)this + 0x130);
    fVar3 = *(float *)((int)this + 0x128);
    iVar12 = (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200)) * 0x30;
    fVar4 = *(float *)((int)this + iVar12 + 0x78);
    pfVar13 = (float *)((int)this + iVar12 + 100);
    fVar5 = pfVar13[4];
    fVar15 = pfVar13[6];
    fVar16 = pfVar13[8];
    fVar17 = pfVar13[7];
    fVar6 = pfVar13[9];
    fVar7 = pfVar13[10];
    fVar8 = pfVar13[0xb];
    *param_1 = *(float *)((int)this + iVar12 + 0x68) * fVar1 +
               *(float *)((int)this + iVar12 + 0x6c) * fVar2 + fVar3 * *pfVar13 + pfVar13[3];
    param_1[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar15 * fVar2 + fVar17;
    param_1[2] = fVar16 * fVar3 + fVar6 * fVar1 + fVar7 * fVar2 + fVar8;
    param_1[4] = *(float *)((int)this + 0x138);
    return;
  }
  iVar12 = (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200)) * 0x30;
  uVar9 = *(undefined8 *)((int)this + iVar12 + 100);
  fStack_34 = (float)((ulonglong)uVar9 >> 0x20);
  uVar10 = *(undefined8 *)((int)this + iVar12 + 0x74);
  local_30 = (float)*(undefined8 *)((int)this + iVar12 + 0x6c);
  uVar11 = *(undefined8 *)((int)this + iVar12 + 0x84);
  local_20 = (float)*(undefined8 *)((int)this + iVar12 + 0x7c);
  local_28 = (float)uVar10;
  local_10 = (float)*(undefined8 *)((int)this + iVar12 + 0x8c);
  fStack_24 = (float)((ulonglong)uVar10 >> 0x20);
  local_38 = (float)uVar9;
  fVar15 = fStack_34 * 0.0 + local_30 * 0.0 + local_38;
  fStack_14 = (float)((ulonglong)uVar11 >> 0x20);
  local_18 = (float)uVar11;
  fVar1 = *(float *)((int)this + 0x130);
  fVar2 = *(float *)((int)this + 300);
  fVar3 = *(float *)((int)this + 0x128);
  fVar4 = *(float *)((int)this + 0x130);
  fVar5 = *(float *)((int)this + 300);
  fVar16 = fStack_24 * 0.0 + local_20 * 0.0 + local_28;
  fVar17 = fStack_14 * 0.0 + local_10 * 0.0 + local_18;
  param_1[2] = local_18 * fVar3 + local_10 * *(float *)((int)this + 0x130) + fStack_14 * fVar5;
  *param_1 = local_30 * fVar1 + fStack_34 * fVar2 + local_38 * fVar3;
  param_1[1] = local_28 * fVar3 + local_20 * fVar4 + fStack_24 * fVar5;
  fVar14 = FUN_0040d196(fVar15 * fVar15 + fVar17 * fVar17 + fVar16 * fVar16);
  param_1[4] = (float)(fVar14 * (float10)*(float *)((int)this + 0x138));
  return;
}

