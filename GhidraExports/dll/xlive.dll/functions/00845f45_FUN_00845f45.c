// FUN_00845f45 at 00845f45

void __thiscall FUN_00845f45(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x20);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x20);
  }
  piVar1 = *(int **)(param_1 + 0x7c);
  *(undefined4 **)(param_1 + 0x7c) = param_4;
  if (param_4 != (undefined4 *)0x0) {
    (**(code **)*param_4)(param_1 + 0x80);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x80);
  }
  puVar2 = *(undefined4 **)(param_3 + 4);
  piVar1 = *(int **)(param_1 + 0x48);
  *(undefined4 **)(param_1 + 0x48) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(param_1 + 0x4c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x4c);
  }
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}

