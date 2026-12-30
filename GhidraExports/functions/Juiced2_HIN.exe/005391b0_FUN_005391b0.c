// FUN_005391b0 at 005391b0

void __thiscall FUN_005391b0(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  
  (**(code **)(*(int *)((int)this + 0xc) + 8))();
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x10) + param_1 * 4) + 0x58))
                            (param_2);
  (*(code *)**(undefined4 **)((int)this + 0xc))();
  (**(code **)(*piVar1 + 200))(param_2);
  return;
}

