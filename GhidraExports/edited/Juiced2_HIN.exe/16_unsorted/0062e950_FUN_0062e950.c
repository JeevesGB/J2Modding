// FUN_0062e950 at 0062e950

undefined4 __thiscall FUN_0062e950(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)((int)this + 8) + 0x15c) = uVar1;
  return 1;
}

