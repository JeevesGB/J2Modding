// FUN_00928ae9 at 00928ae9

undefined4 FUN_00928ae9(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)*param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      *param_1 = 0;
    }
    piVar3 = (int *)param_1[1];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      param_1[1] = 0;
    }
    piVar3 = (int *)param_1[7];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      param_1[7] = 0;
    }
    piVar3 = (int *)param_1[8];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      param_1[8] = 0;
    }
    piVar3 = (int *)param_1[9];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      param_1[9] = 0;
    }
    piVar3 = param_1 + 0xb;
    param_1 = (int *)0x8;
    do {
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
    piVar3 = (int *)piVar2[0x13];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      piVar2[0x13] = 0;
    }
    if (piVar2[2] != 0) {
      FUN_009203df(piVar2[2]);
    }
    FUN_00936e40(piVar2);
  }
  return 0;
}

