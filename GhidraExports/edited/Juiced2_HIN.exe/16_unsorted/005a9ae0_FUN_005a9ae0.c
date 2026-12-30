// FUN_005a9ae0 at 005a9ae0

undefined4 __thiscall FUN_005a9ae0(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)(*(int *)((int)this + 4) + 0x58);
  *(float *)(iVar1 + 0x30) = (float)fVar2;
  *(float *)(iVar1 + 0x34) = (float)fVar3;
  *(float *)(iVar1 + 0x38) = (float)fVar4;
  return 1;
}

