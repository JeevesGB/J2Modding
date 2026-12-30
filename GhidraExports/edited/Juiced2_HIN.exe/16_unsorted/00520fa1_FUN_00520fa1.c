// FUN_00520fa1 at 00520fa1

undefined4 __thiscall FUN_00520fa1(void *this,int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined1 *)((int)this + 0x45) = uVar1;
  return 1;
}

