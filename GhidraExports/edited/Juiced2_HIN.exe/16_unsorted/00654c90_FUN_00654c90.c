// FUN_00654c90 at 00654c90

undefined4 __thiscall FUN_00654c90(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)((int)this + 0xd8);
  *(float *)(iVar1 + 0xf4) = (float)fVar2;
  *(float *)(iVar1 + 0xf8) = (float)fVar3;
  *(float *)(iVar1 + 0xfc) = (float)fVar4;
  *(undefined4 *)(iVar1 + 0x104) = 0;
  return 1;
}

