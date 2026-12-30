// FUN_005362b0 at 005362b0

void __thiscall FUN_005362b0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  (**(code **)(*(int *)(iVar1 + 0xc) + 8))();
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)(iVar1 + 0x10) + param_1 * 4) + 0x58))(param_2);
  (*(code *)**(undefined4 **)(iVar1 + 0xc))();
  (**(code **)(*piVar2 + 200))(param_2);
  return;
}

