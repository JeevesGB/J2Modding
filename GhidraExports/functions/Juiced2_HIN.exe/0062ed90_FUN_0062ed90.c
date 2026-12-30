// FUN_0062ed90 at 0062ed90

undefined4 __thiscall FUN_0062ed90(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x124) = (float)fVar1;
  return 1;
}

