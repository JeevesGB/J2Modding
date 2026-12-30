// FUN_00654c30 at 00654c30

undefined4 __thiscall FUN_00654c30(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)((int)this + 0xd8);
  *(float *)(iVar1 + 0xe0) = (float)fVar2;
  *(float *)(iVar1 + 0xe4) = (float)fVar3;
  *(float *)(iVar1 + 0xe8) = (float)fVar4;
  return 1;
}

