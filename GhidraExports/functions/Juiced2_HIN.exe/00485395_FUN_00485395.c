// FUN_00485395 at 00485395

undefined4 __thiscall FUN_00485395(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xf8) = (float)fVar1;
  return 1;
}

