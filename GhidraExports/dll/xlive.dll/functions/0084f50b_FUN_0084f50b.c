// FUN_0084f50b at 0084f50b

int FUN_0084f50b(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_1;
    do {
      *(undefined4 *)(iVar2 + (int)param_1) = *param_1;
      *(undefined4 *)(iVar2 + 4 + (int)param_1) = param_1[1];
      param_1 = param_1 + 2;
    } while (param_1 != param_2);
  }
  return param_3 + (iVar1 >> 3) * 8;
}

