// FUN_00485017 at 00485017

undefined4 __thiscall FUN_00485017(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x68) = (float)fVar1;
  return 1;
}

