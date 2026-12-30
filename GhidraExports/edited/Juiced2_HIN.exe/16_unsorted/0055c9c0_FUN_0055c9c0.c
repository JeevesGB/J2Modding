// FUN_0055c9c0 at 0055c9c0

undefined4 __thiscall FUN_0055c9c0(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar1 = *(int *)((int)this + 0xc);
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(iVar1 + 0x90) = (float)fVar2;
  *(float *)(iVar1 + 0x94) = (float)fVar3;
  *(float *)(iVar1 + 0x98) = (float)fVar4;
  *(float *)(iVar1 + 0x9c) = (float)fVar5;
  return 1;
}

