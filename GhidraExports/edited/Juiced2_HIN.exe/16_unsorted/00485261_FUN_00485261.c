// FUN_00485261 at 00485261

undefined4 __thiscall FUN_00485261(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xcc) = (float)fVar1;
  return 1;
}

