// FUN_0054d558 at 0054d558

int * FUN_0054d558(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  piVar2 = &DAT_00a6ff44;
  uVar4 = 0;
  while ((piVar1 = piVar2 + -0x93, piVar2[-3] != param_1 ||
         ((((int *)*piVar2 != param_3 && (param_3 != (int *)0x0)) && (piVar2[-2] != 4))))) {
    uVar4 = uVar4 + 0x26c;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 0x9b;
    if (0x135f < uVar4) {
LAB_0054d5a8:
      param_3 = piVar1;
      if (iVar3 == 8) {
        param_3 = (int *)0x0;
      }
      return param_3;
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar3;
  }
  goto LAB_0054d5a8;
}

