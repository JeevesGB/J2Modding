// FUN_00485325 at 00485325

undefined4 __thiscall FUN_00485325(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xe8) = (float)fVar1;
  return 1;
}

