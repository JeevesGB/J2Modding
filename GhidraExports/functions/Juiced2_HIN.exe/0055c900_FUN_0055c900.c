// FUN_0055c900 at 0055c900

undefined4 __thiscall FUN_0055c900(void *this,int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = *(int *)((int)this + 0xc);
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar1 = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar2 = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(iVar4 + 0x6c) = fVar1;
  *(float *)(iVar4 + 0x70) = fVar2;
  *(float *)(iVar4 + 0x74) = fVar3;
  *(float *)(iVar4 + 0x78) = (float)fVar5;
  *(float *)(iVar4 + 0x80) = fVar1;
  *(float *)(iVar4 + 0x84) = fVar2;
  *(float *)(iVar4 + 0x88) = fVar3;
  *(float *)(iVar4 + 0x8c) = (float)fVar5;
  *(float *)(iVar4 + 0x90) = fVar1;
  *(float *)(iVar4 + 0x94) = fVar2;
  *(float *)(iVar4 + 0x98) = fVar3;
  *(float *)(iVar4 + 0x9c) = (float)fVar5;
  return 1;
}

