// FUN_0042464b at 0042464b

undefined4 __thiscall FUN_0042464b(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x1d8) = (float)fVar1;
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x1dc) = (float)fVar1;
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x1e0) = (float)fVar1;
  return 1;
}

