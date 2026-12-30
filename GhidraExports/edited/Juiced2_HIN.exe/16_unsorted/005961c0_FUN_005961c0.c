// FUN_005961c0 at 005961c0

undefined4 __thiscall FUN_005961c0(void *this,int *param_1)

{
  float10 fVar1;
  
  if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x14) != 0)) {
    fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)(*(int *)((int)this + 0xc) + 0x14) = (float)fVar1;
    return 1;
  }
  return 0;
}

