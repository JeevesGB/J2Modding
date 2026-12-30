// FUN_0091ecf2 at 0091ecf2

void __fastcall FUN_0091ecf2(int param_1)

{
  int *piVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = (int *)(param_1 + 0x160);
  local_8 = 5;
  do {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  piVar2 = *(int **)(param_1 + 0x154);
  *(undefined4 *)(param_1 + 0x174) = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  *(int *)(param_1 + 0x154) = 0;
  piVar2 = *(int **)(param_1 + 0x150);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  *(int *)(param_1 + 0x150) = 0;
  piVar2 = *(int **)(param_1 + 0x15c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  *(int *)(param_1 + 0x15c) = 0;
  piVar2 = *(int **)(param_1 + 0x158);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  *(int *)(param_1 + 0x158) = 0;
  piVar2 = *(int **)(param_1 + 0x14c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  *(int *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  return;
}

