// FUN_0062ee90 at 0062ee90

undefined4 __thiscall FUN_0062ee90(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x144) = (float)fVar1;
  return 1;
}

