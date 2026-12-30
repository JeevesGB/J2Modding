// FUN_00546a30 at 00546a30

void __thiscall FUN_00546a30(void *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  undefined4 uVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  
  if ((*(ushort *)((int)this + 0x128) & 0x10) == 0) {
    *(ushort *)((int)this + 0x128) = *(ushort *)((int)this + 0x128) | 0x10;
    *(undefined4 *)((int)this + 0x13c) = 0;
    piVar9 = FUN_00571db0();
    uVar10 = FUN_0056e300(0x40,0x10,0,0,piVar9);
    *(undefined4 *)((int)this + 0x138) = uVar10;
  }
  iVar13 = *(int *)((int)this + 0x3c);
  fVar7 = *(float *)(iVar13 + 0xe4) * *(float *)(iVar13 + 0xd8);
  fVar8 = *(float *)(iVar13 + 0xe8) * *(float *)(iVar13 + 0xdc);
  fVar15 = (float10)(**(code **)(*(int *)this + 0x24))();
  fVar4 = *(float *)((int)this + 0x144);
  fVar16 = (float10)(**(code **)(*(int *)this + 0x28))();
  pfVar11 = *(float **)((int)this + 0x138);
  fVar5 = *(float *)((int)this + 0x148);
  pfVar11[2] = 0.0;
  *pfVar11 = (float)(-fVar15 * (float10)fVar4 * (float10)fVar7 * (float10)0.5);
  pfVar11[1] = (float)(-fVar16 * (float10)fVar5 * (float10)fVar8 * (float10)0.5);
  fVar15 = (float10)(**(code **)(*(int *)this + 0x24))();
  fVar4 = *(float *)((int)this + 0x144);
  fVar16 = (float10)(**(code **)(*(int *)this + 0x28))();
  iVar13 = *(int *)((int)this + 0x138);
  fVar5 = *(float *)((int)this + 0x148);
  *(undefined4 *)(iVar13 + 0x18) = 0;
  *(float *)(iVar13 + 0x10) = (float)(fVar15 * (float10)fVar4 * (float10)fVar7 * (float10)0.5);
  *(float *)(iVar13 + 0x14) = (float)(-fVar16 * (float10)fVar5 * (float10)fVar8 * (float10)0.5);
  fVar15 = (float10)(**(code **)(*(int *)this + 0x24))();
  fVar4 = *(float *)((int)this + 0x144);
  fVar16 = (float10)(**(code **)(*(int *)this + 0x28))();
  fVar5 = *(float *)((int)this + 0x148);
  iVar13 = *(int *)((int)this + 0x138);
  *(undefined4 *)(iVar13 + 0x28) = 0;
  *(float *)(iVar13 + 0x20) = (float)(fVar15 * (float10)fVar4 * (float10)fVar7 * (float10)0.5);
  *(float *)(iVar13 + 0x24) = (float)(fVar16 * (float10)fVar5 * (float10)fVar8 * (float10)0.5);
  fVar15 = (float10)(**(code **)(*(int *)this + 0x24))();
  fVar4 = *(float *)((int)this + 0x144);
  fVar16 = (float10)(**(code **)(*(int *)this + 0x28))();
  fVar5 = *(float *)((int)this + 0x148);
  iVar13 = *(int *)((int)this + 0x138);
  *(undefined4 *)(iVar13 + 0x38) = 0;
  *(float *)(iVar13 + 0x30) = (float)(-fVar15 * (float10)fVar4 * (float10)fVar7 * (float10)0.5);
  *(float *)(iVar13 + 0x34) = (float)(fVar16 * (float10)fVar5 * (float10)fVar8 * (float10)0.5);
  fVar15 = (float10)(**(code **)(*(int *)this + 0x24))();
  fVar4 = *(float *)((int)this + 0xc0);
  fVar16 = (float10)(**(code **)(*(int *)this + 0x28))();
  iVar13 = 0;
  fVar5 = *(float *)((int)this + 0xc4);
  do {
    pfVar14 = (float *)(*(int *)((int)this + 0x138) + iVar13);
    fVar17 = FUN_0040101d(param_1);
    fVar18 = FUN_0040100c(param_1);
    fVar1 = *pfVar14;
    fVar2 = pfVar14[1];
    pfVar11 = (float *)(*(int *)((int)this + 0x138) + iVar13);
    fVar3 = pfVar14[2];
    pfVar11[1] = fVar2 * (float)fVar17 + fVar1 * (float)fVar18;
    pfVar11[2] = fVar3;
    *pfVar11 = fVar1 * (float)fVar17 - fVar2 * (float)fVar18;
    iVar6 = *(int *)((int)this + 0x138);
    pfVar11 = (float *)(iVar6 + iVar13);
    pfVar14 = (float *)(iVar6 + 4 + iVar13);
    fVar1 = *(float *)(iVar6 + 8 + iVar13);
    pfVar12 = (float *)(iVar6 + iVar13);
    iVar13 = iVar13 + 0x10;
    *pfVar12 = *pfVar11 +
               (float)((float10)fVar7 * fVar15 * (float10)0.5 + (float10)fVar4 * (float10)fVar7);
    pfVar12[1] = *pfVar14 +
                 (float)((float10)fVar8 * fVar16 * (float10)0.5 + (float10)fVar5 * (float10)fVar8);
    pfVar12[2] = fVar1;
  } while (iVar13 < 0x40);
  *(float *)((int)this + 0x13c) = param_1;
  return;
}

