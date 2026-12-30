// FUN_0055fb30 at 0055fb30

undefined4 __thiscall FUN_0055fb30(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)((int)this + 8);
  *(float *)(iVar1 + 0x1b8) = (float)fVar2;
  *(float *)(iVar1 + 0x1bc) = (float)fVar3;
  *(float *)(iVar1 + 0x1c0) = (float)fVar4;
  *(float *)(iVar1 + 0x1c4) = (float)fVar5;
  return 1;
}

