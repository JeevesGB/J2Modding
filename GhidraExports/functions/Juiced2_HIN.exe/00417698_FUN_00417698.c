// FUN_00417698 at 00417698

undefined4 __thiscall FUN_00417698(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((int)this + 0x2b4) = uVar1;
  return 1;
}

