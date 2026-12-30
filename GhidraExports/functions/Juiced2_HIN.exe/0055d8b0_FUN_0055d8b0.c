// FUN_0055d8b0 at 0055d8b0

undefined4 __thiscall FUN_0055d8b0(void *this,int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar5 = (**(code **)(*param_1 + 8))();
  fVar2 = (float)iVar5;
  if (iVar5 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar5 = (**(code **)(*param_1 + 8))();
  fVar3 = (float)iVar5;
  if (iVar5 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  iVar5 = (**(code **)(*param_1 + 8))();
  fVar4 = (float)iVar5;
  if (iVar5 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  iVar5 = *(int *)((int)this + 0xc);
  iVar1 = *(int *)(iVar5 + 0x158);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x58);
    *(float *)(iVar1 + 0x40) = fVar2;
    *(float *)(iVar1 + 0x44) = fVar3;
    *(float *)(iVar1 + 0x48) = fVar4;
  }
  fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar8 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar5 = *(int *)(iVar5 + 0x158);
  if (iVar5 != 0) {
    iVar5 = *(int *)(iVar5 + 0x58);
    *(float *)(iVar5 + 0x70) = (float)fVar6;
    *(float *)(iVar5 + 0x74) = (float)fVar7;
    *(float *)(iVar5 + 0x78) = (float)fVar8;
  }
  return 1;
}

