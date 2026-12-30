// FUN_009b6c2f at 009b6c2f

int __thiscall
FUN_009b6c2f(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  if ((param_1[2] == param_1[3]) || (param_1[2] == param_3)) {
    iVar1 = -0x7f85eff6;
  }
  else {
    if (param_2 != param_1[1]) {
      return -0x7f85eff6;
    }
    iVar1 = param_1[1] + 1;
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 1;
    }
    piVar2 = (int *)FUN_009bae05(param_3,1,0,param_4,param_5,param_6);
    if (piVar2 == (int *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      piVar2[3] = param_2;
      *piVar2 = (int)(param_1 + 5);
      piVar2[1] = param_1[6];
      *(int **)param_1[6] = piVar2;
      param_1[6] = (int)piVar2;
      piVar2[0x14] = 0x34343434;
      iVar1 = (**(code **)(*param_1 + 0x10))(piVar2);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  if (piVar2 != (int *)0x0) {
    FUN_009ad434(piVar2);
    FUN_009badf9(piVar2);
  }
  return iVar1;
}

