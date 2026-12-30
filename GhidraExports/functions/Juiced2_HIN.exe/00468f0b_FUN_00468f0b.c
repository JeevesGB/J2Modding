// FUN_00468f0b at 00468f0b

undefined4 __thiscall FUN_00468f0b(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)((int)this + 8);
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(iVar1 + 200) = (float)fVar2;
  iVar1 = *(int *)((int)this + 8);
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(iVar1 + 0xcc) = (float)fVar2;
  iVar1 = *(int *)((int)this + 8);
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(iVar1 + 0xd0) = (float)fVar2;
  return 1;
}

