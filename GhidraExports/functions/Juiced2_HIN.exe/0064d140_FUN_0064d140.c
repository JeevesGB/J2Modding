// FUN_0064d140 at 0064d140

undefined4 __thiscall FUN_0064d140(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  (**(code **)(*param_1 + 4))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)((int)this + 0xe8);
  *(float *)(iVar1 + 0x134) = (float)fVar2;
  *(float *)(iVar1 + 0x138) = (float)fVar3;
  FUN_0064c380();
  return 1;
}

