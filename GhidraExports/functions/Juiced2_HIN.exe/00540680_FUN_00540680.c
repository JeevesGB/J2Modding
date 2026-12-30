// FUN_00540680 at 00540680

undefined4 __thiscall FUN_00540680(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0xc0) + param_1 * 0x2c) + 0x34))();
  (**(code **)(**(int **)((int)this + 4) + 0x84))();
  (**(code **)(**(int **)((int)this + 4) + 0x74))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,param_2);
  }
  return 0;
}

