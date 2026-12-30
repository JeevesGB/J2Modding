// FUN_005aaa80 at 005aaa80

undefined4 __thiscall FUN_005aaa80(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x3c0) = (float)fVar1;
  return 1;
}

