// FUN_00928567 at 00928567

undefined4 __thiscall FUN_00928567(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_2 + 8))(param_2);
  (**(code **)(*piVar1 + 0x1b4))(piVar1,*(undefined4 *)(param_1 + 0x24),param_1 + 0xa4,1);
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(*piVar1 + 0x170))(piVar1,*(int *)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(*piVar1 + 0x15c))(piVar1,*(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*piVar1 + 0x1ac))(piVar1,*(int *)(param_1 + 0x14));
  }
  return 0;
}

