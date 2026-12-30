// FUN_00485049 at 00485049

undefined4 __thiscall FUN_00485049(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x70) = (float)fVar1;
  return 1;
}

