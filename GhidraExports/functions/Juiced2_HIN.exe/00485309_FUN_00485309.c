// FUN_00485309 at 00485309

undefined4 __thiscall FUN_00485309(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xe4) = (float)fVar1;
  return 1;
}

