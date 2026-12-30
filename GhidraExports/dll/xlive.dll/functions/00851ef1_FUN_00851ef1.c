// FUN_00851ef1 at 00851ef1

undefined4 __thiscall FUN_00851ef1(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c8);
  piVar2 = *(int **)(iVar1 + 0x38);
  *(undefined4 **)(iVar1 + 0x38) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(iVar1 + 0x3c);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(iVar1 + 0x3c);
  }
  return 0;
}

