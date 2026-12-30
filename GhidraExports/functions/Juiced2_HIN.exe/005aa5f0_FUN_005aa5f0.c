// FUN_005aa5f0 at 005aa5f0

undefined4 __thiscall FUN_005aa5f0(void *this,int *param_1)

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
  iVar1 = *(int *)(*(int *)((int)this + 4) + 0x58);
  *(float *)(iVar1 + 0x434) = (float)fVar2;
  *(float *)(iVar1 + 0x438) = (float)fVar3;
  *(float *)(iVar1 + 0x43c) = (float)fVar4;
  *(float *)(iVar1 + 0x440) = (float)fVar5;
  return 1;
}

