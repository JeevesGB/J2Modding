// FUN_00919ce8 at 00919ce8

void __thiscall FUN_00919ce8(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    piVar2 = *(int **)(param_2 + 0x20);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
      *(undefined4 *)(param_2 + 0x20) = 0;
      *(undefined4 *)(param_2 + 0x24) = 0;
      *(undefined4 *)(param_2 + 0x28) = 0;
      *(undefined2 *)(param_2 + 0x2c) = 0;
      *(undefined1 *)(param_2 + 0x1c) = 0;
    }
    puVar1 = (uint *)(param_1 + 0x324);
    if (*puVar1 < 100) {
      *(int *)(param_1 + 0x194 + *puVar1 * 4) = param_2;
      *puVar1 = *puVar1 + 1;
    }
    else {
      FUN_00936e40(param_2);
    }
  }
  return;
}

