// FUN_00540600 at 00540600

undefined4 __thiscall FUN_00540600(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0xc0) + param_1 * 0x2c) + 0x34))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x48))(piVar1);
  }
  return 0;
}

