// FUN_00484ffe at 00484ffe

undefined4 __thiscall FUN_00484ffe(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 100) = (float)fVar1;
  return 1;
}

