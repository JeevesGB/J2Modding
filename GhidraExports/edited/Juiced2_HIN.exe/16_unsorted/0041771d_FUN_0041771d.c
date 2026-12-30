// FUN_0041771d at 0041771d

undefined4 __thiscall FUN_0041771d(void *this,int *param_1)

{
  float *pfVar1;
  uint *puVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
  pfVar1 = (float *)(*(int *)((int)this + 0x2b4) * 0x54 + 0x11c + (int)this);
  *pfVar1 = (float)fVar3;
  pfVar1[1] = (float)fVar4;
  pfVar1 = (float *)(*(int *)((int)this + 0x2b4) * 0x54 + 0x124 + (int)this);
  *pfVar1 = (float)fVar5;
  pfVar1[1] = (float)fVar6;
  puVar2 = (uint *)(*(int *)((int)this + 0x2b4) * 0x54 + 0x154 + (int)this);
  *puVar2 = *puVar2 | 1;
  return 1;
}

