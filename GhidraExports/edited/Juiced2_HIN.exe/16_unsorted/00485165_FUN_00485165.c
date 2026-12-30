// FUN_00485165 at 00485165

undefined4 __thiscall FUN_00485165(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xa8) = (float)fVar1;
  return 1;
}

