// FUN_005aada0 at 005aada0

undefined4 __thiscall FUN_005aada0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x424) = (float)fVar1;
  return 1;
}

