// FUN_00485245 at 00485245

undefined4 __thiscall FUN_00485245(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xc4) = (float)fVar1;
  return 1;
}

