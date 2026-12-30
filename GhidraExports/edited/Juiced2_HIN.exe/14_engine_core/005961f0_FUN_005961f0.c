// FUN_005961f0 at 005961f0

undefined4 __thiscall FUN_005961f0(void *this,int *param_1)

{
  float10 fVar1;
  
  if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x14) != 0)) {
    fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)(*(int *)((int)this + 0xc) + 0x18) = (float)fVar1;
    return 1;
  }
  return 0;
}

