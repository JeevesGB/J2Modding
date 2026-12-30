// FUN_00402560 at 00402560

undefined4 __thiscall FUN_00402560(void *this,int *param_1)

{
  if ((*(int *)this == 0) || (*(int *)this != *param_1)) {
    FUN_00406306();
  }
  return CONCAT31((int3)((uint)*(int *)((int)this + 4) >> 8),*(int *)((int)this + 4) == param_1[1]);
}

