// FUN_00485030 at 00485030

undefined4 __thiscall FUN_00485030(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x6c) = (float)fVar1;
  return 1;
}

