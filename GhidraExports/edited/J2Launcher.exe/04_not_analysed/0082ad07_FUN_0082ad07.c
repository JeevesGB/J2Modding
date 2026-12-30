// FUN_0082ad07 at 0082ad07

undefined4 FUN_0082ad07(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 4);
  piVar1 = (int *)*piVar4;
  cVar3 = '\x01';
  while ((piVar1 != piVar4 && (cVar3 != '\0'))) {
    if (piVar1 != (int *)*piVar4) {
      (**(code **)*param_3)();
    }
    puVar2 = (undefined4 *)piVar1[4];
    FUN_00616ee0(param_4);
    cVar3 = FUN_00812160(*puVar2,param_2);
    FUN_00487b1d();
    piVar4 = *(int **)(param_1 + 4);
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),cVar3);
}

