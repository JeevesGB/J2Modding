// FUN_0055fa50 at 0055fa50

undefined4 __thiscall FUN_0055fa50(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)((int)this + 8);
  *(float *)(iVar1 + 0x168) = (float)fVar2;
  *(float *)(iVar1 + 0x16c) = (float)fVar3;
  return 1;
}

