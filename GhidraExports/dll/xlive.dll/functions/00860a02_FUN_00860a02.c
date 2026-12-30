// FUN_00860a02 at 00860a02

void FUN_00860a02(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*DAT_00a63f48 + 0x60))("TickerStringTable");
    piVar1 = *(int **)(param_1 + 4);
    *(undefined4 **)(param_1 + 4) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(param_1 + 8);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 8);
    }
    if (*(int *)(param_1 + 4) == 0) {
      iVar3 = FUN_00862cee(0x2061c);
      if (iVar3 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_008608fc();
      }
      piVar1 = *(int **)(param_1 + 4);
      *(undefined4 **)(param_1 + 4) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(param_1 + 8);
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(param_1 + 8);
      }
      (**(code **)(*DAT_00a63f48 + 100))("TickerStringTable",*(undefined4 *)(param_1 + 4));
    }
  }
  return;
}

