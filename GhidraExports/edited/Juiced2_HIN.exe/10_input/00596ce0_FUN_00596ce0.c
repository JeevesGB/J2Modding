// FUN_00596ce0 at 00596ce0

void __thiscall FUN_00596ce0(void *this,undefined4 param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 0x28) == -1) {
    (**(code **)(*(int *)this + 0x44))(0);
  }
  uVar1 = 0;
  if (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x18) + uVar1 * 4) + 0x30))(param_1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2));
  }
  return;
}

