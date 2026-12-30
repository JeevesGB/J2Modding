// FUN_00417673 at 00417673

undefined4 __thiscall FUN_00417673(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((int)this + 0x104) = uVar1;
  return 1;
}

