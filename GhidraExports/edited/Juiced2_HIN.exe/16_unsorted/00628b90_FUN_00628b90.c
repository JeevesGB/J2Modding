// FUN_00628b90 at 00628b90

void FUN_00628b90(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)*param_2;
  piVar1 = (int *)param_2[1];
  piVar4 = piVar1;
  if (piVar3 != piVar1) {
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        iVar2 = (**(code **)(*(int *)*piVar3 + 0x28))(param_1);
        if (iVar2 == 0) {
          piVar4 = piVar3;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)param_2[1]);
    if (piVar4 != piVar1) {
      FUN_00629890();
    }
  }
  return;
}

