// FUN_005336d0 at 005336d0

void __thiscall FUN_005336d0(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 8);
  *(undefined4 *)((int)this + 300) = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
  }
  return;
}

