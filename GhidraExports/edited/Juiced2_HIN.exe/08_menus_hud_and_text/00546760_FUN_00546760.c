// FUN_00546760 at 00546760

void __thiscall FUN_00546760(void *this,int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  float10 fVar9;
  float10 fVar10;
  
  *(int *)((int)this + 0x144) = param_1;
  *(int *)((int)this + 0x148) = param_2;
  if (*(int *)((int)this + 0x138) == 0) {
    piVar7 = FUN_00571db0();
    uVar8 = FUN_0056e300(0x40,0x10,0,0,piVar7);
    *(undefined4 *)((int)this + 0x138) = uVar8;
  }
  iVar3 = *(int *)((int)this + 0x3c);
  fVar5 = *(float *)(iVar3 + 0xe4) * *(float *)(iVar3 + 0xd8);
  fVar6 = *(float *)(iVar3 + 0xe8) * *(float *)(iVar3 + 0xdc);
  fVar9 = (float10)(**(code **)(*(int *)this + 0x24))();
  fVar1 = *(float *)((int)this + 0x144);
  fVar10 = (float10)(**(code **)(*(int *)this + 0x28))();
  pfVar4 = *(float **)((int)this + 0x138);
  fVar2 = *(float *)((int)this + 0x148);
  pfVar4[2] = 0.0;
  *pfVar4 = (float)(-fVar9 * (float10)fVar5 * (float10)fVar1 * (float10)0.5);
  pfVar4[1] = (float)(-fVar10 * (float10)fVar2 * (float10)fVar6 * (float10)0.5);
  fVar9 = (float10)(**(code **)(*(int *)this + 0x24))();
  fVar1 = *(float *)((int)this + 0x144);
  fVar10 = (float10)(**(code **)(*(int *)this + 0x28))();
  iVar3 = *(int *)((int)this + 0x138);
  fVar2 = *(float *)((int)this + 0x148);
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(float *)(iVar3 + 0x10) = (float)(fVar9 * (float10)fVar5 * (float10)fVar1 * (float10)0.5);
  *(float *)(iVar3 + 0x14) = (float)(-fVar10 * (float10)fVar2 * (float10)fVar6 * (float10)0.5);
  fVar9 = (float10)(**(code **)(*(int *)this + 0x24))();
  fVar1 = *(float *)((int)this + 0x144);
  fVar10 = (float10)(**(code **)(*(int *)this + 0x28))();
  fVar2 = *(float *)((int)this + 0x148);
  iVar3 = *(int *)((int)this + 0x138);
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(float *)(iVar3 + 0x20) = (float)(fVar9 * (float10)fVar5 * (float10)fVar1 * (float10)0.5);
  *(float *)(iVar3 + 0x24) = (float)(fVar10 * (float10)fVar2 * (float10)fVar6 * (float10)0.5);
  fVar9 = (float10)(**(code **)(*(int *)this + 0x24))();
  fVar1 = *(float *)((int)this + 0x144);
  fVar10 = (float10)(**(code **)(*(int *)this + 0x28))();
  fVar2 = *(float *)((int)this + 0x148);
  iVar3 = *(int *)((int)this + 0x138);
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(float *)(iVar3 + 0x30) = (float)(-fVar9 * (float10)fVar5 * (float10)fVar1 * (float10)0.5);
  *(float *)(iVar3 + 0x34) = (float)(fVar10 * (float10)fVar2 * (float10)fVar6 * (float10)0.5);
  fVar9 = (float10)(**(code **)(*(int *)this + 0x24))();
  fVar1 = (float)((float10)fVar5 * fVar9 * (float10)0.5 +
                 (float10)*(float *)((int)this + 0xc0) * (float10)fVar5);
  fVar9 = (float10)(**(code **)(*(int *)this + 0x28))();
  pfVar4 = *(float **)((int)this + 0x138);
  fVar2 = *(float *)((int)this + 0xc4);
  *pfVar4 = *pfVar4 + fVar1;
  pfVar4[2] = pfVar4[2];
  fVar2 = (float)((float10)fVar6 * fVar9 * (float10)0.5 + (float10)fVar2 * (float10)fVar6);
  pfVar4[1] = pfVar4[1] + fVar2;
  iVar3 = *(int *)((int)this + 0x138);
  *(float *)(iVar3 + 0x10) = *(float *)(iVar3 + 0x10) + fVar1;
  *(float *)(iVar3 + 0x14) = *(float *)(iVar3 + 0x14) + fVar2;
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
  iVar3 = *(int *)((int)this + 0x138);
  *(float *)(iVar3 + 0x20) = *(float *)(iVar3 + 0x20) + fVar1;
  *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x24) + fVar2;
  *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
  iVar3 = *(int *)((int)this + 0x138);
  *(float *)(iVar3 + 0x30) = *(float *)(iVar3 + 0x30) + fVar1;
  *(float *)(iVar3 + 0x34) = *(float *)(iVar3 + 0x34) + fVar2;
  *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar3 + 0x38);
  return;
}

