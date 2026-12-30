// FUN_00842c27 at 00842c27

int FUN_00842c27(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    iVar3 = param_3 + 8;
    do {
      puVar1 = *(undefined4 **)(param_2 + -0x24);
      piVar2 = *(int **)(iVar3 + -0x2c);
      param_2 = param_2 + -0x28;
      iVar4 = iVar3 + -0x28;
      param_3 = param_3 + -0x28;
      *(undefined4 **)(iVar3 + -0x2c) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(iVar4);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(iVar4);
      }
      iVar3 = iVar4;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

