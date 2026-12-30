// FUN_005aa200 at 005aa200

undefined4 __thiscall FUN_005aa200(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0xd8) = (float)fVar1;
  return 1;
}

