// FUN_007684ca at 007684ca

void FUN_007684ca(int *param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  
  if (param_2 == (char *)0x0) {
    iVar2 = *(int *)*param_1;
    param_1 = (int *)*param_1 + 1;
LAB_00768512:
    if (*param_1 == 0) {
      return;
    }
LAB_00768516:
    if (iVar2 == -4) {
      FUN_007684ca(param_1,0);
      FUN_0076374b(*param_1);
      goto LAB_00768561;
    }
    if (iVar2 == 1) {
      if (param_2 != (char *)0x0) {
        *param_1 = *(int *)(param_2 + 0x14);
        return;
      }
      *param_1 = -1;
      return;
    }
    if (iVar2 == 5) goto LAB_00768561;
    if (iVar2 == 6) {
      FUN_0076bd22(*param_1);
      goto LAB_00768561;
    }
  }
  else {
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (pcVar1 = *(code **)(*(int *)(param_2 + 0x10) + 0xc), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1,param_2);
      return;
    }
    if (*param_2 != '\x05') {
      iVar2 = *(int *)(param_2 + 4);
      if (iVar2 != 1) goto LAB_00768512;
      goto LAB_00768516;
    }
    if (*param_1 == 0) {
      return;
    }
  }
  FUN_0076d10c(*param_1);
  *param_1 = 0;
LAB_00768561:
  *param_1 = 0;
  return;
}

