// FUN_005b9740 at 005b9740

undefined4 __thiscall FUN_005b9740(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 0xc) + 100) = (float)fVar1;
  return 1;
}

