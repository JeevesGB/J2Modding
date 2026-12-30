// FUN_005371f0 at 005371f0

void __thiscall FUN_005371f0(void *this,undefined4 param_1)

{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x174) = param_1;
  if (*(int *)((int)this + 0x1e8) != 0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x14c) + 0x18))();
    (**(code **)(*piVar1 + 0x60))
              (*(undefined4 *)((int)this + 0x1e8),*(undefined4 *)((int)this + 0x174));
  }
  return;
}

