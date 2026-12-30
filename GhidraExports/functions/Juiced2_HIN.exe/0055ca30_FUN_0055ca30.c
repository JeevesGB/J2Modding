// FUN_0055ca30 at 0055ca30

undefined4 __thiscall FUN_0055ca30(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  iVar1 = *(int *)((int)this + 0xc);
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(iVar1 + 0xa4) = (float)fVar2;
  *(float *)(iVar1 + 0xa8) = (float)fVar3;
  return 1;
}

