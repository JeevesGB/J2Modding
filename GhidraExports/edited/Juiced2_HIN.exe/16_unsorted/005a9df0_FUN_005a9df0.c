// FUN_005a9df0 at 005a9df0

undefined4 __thiscall FUN_005a9df0(void *this,int *param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar6 = (float10)(float)fVar4;
  fVar7 = (float10)(float)fVar3;
  fVar6 = FUN_0040d196((float)(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5));
  iVar2 = *(int *)(*(int *)((int)this + 4) + 0x58);
  fVar1 = (float)((float10)1 / (fVar6 + (float10)1.1920929e-07));
  *(float *)(iVar2 + 0x90) = fVar1 * (float)fVar3;
  *(float *)(iVar2 + 0x94) = (float)fVar4 * fVar1;
  *(float *)(iVar2 + 0x98) = (float)fVar5 * fVar1;
  return 1;
}

