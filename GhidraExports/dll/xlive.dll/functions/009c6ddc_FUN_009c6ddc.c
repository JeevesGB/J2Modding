// FUN_009c6ddc at 009c6ddc

int FUN_009c6ddc(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -(uint)(param_2 != (int *)0x0);
  }
  else if (param_2 == (int *)0x0) {
    iVar1 = -1;
  }
  else if (((*param_2 == *param_1) && (param_2[2] == param_1[2])) && (param_2[3] == param_1[3])) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}

