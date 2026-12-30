// FUN_0064d680 at 0064d680

undefined4 __thiscall FUN_0064d680(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)((int)this + 0xe8);
  *(float *)(iVar1 + 0x1a0) = (float)fVar2;
  *(float *)(iVar1 + 0x1a4) = (float)fVar3;
  *(float *)(iVar1 + 0x1a8) = (float)fVar3;
  return 1;
}

