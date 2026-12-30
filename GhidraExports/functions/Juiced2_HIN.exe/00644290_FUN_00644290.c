// FUN_00644290 at 00644290

void FUN_00644290(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 4;
  piVar1 = param_1 + 1;
  do {
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = 0;
  param_1[5] = param_1[1];
  return;
}

