// FUN_004176b1 at 004176b1

undefined4 __thiscall FUN_004176b1(void *this,int *param_1)

{
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  pfVar1 = (float *)(*(int *)((int)this + 0x2b4) * 0x54 + 0x10c + (int)this);
  *pfVar1 = (float)fVar2;
  pfVar1[1] = (float)fVar3;
  pfVar1 = (float *)(*(int *)((int)this + 0x2b4) * 0x54 + 0x114 + (int)this);
  *pfVar1 = (float)fVar4;
  pfVar1[1] = (float)fVar5;
  return 1;
}

