// FUN_00485229 at 00485229

undefined4 __thiscall FUN_00485229(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 200) = (float)fVar1;
  return 1;
}

