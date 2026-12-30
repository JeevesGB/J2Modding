// FUN_00467a75 at 00467a75

void FUN_00467a75(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_8;
  
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != *(int **)(param_1 + 0xc)) {
    do {
      iVar1 = *(int *)(*piVar2 + 0x9c);
      if (iVar1 != 0) {
        piVar3 = (int *)(iVar1 + 0xdc);
        local_8 = 4;
        do {
          if (*piVar3 != 0) {
            (**(code **)(*(int *)*piVar3 + 0x14))();
          }
          piVar3 = piVar3 + 1;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
        if (*(int *)(iVar1 + 300) != 0) {
          (**(code **)(**(int **)(iVar1 + 300) + 0x14))();
        }
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0xc));
  }
  return;
}

