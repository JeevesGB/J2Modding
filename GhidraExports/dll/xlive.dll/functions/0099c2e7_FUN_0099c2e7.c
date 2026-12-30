// FUN_0099c2e7 at 0099c2e7

void FUN_0099c2e7(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_4 != 0) {
    piVar2 = (int *)(param_1 + 8);
    param_3 = param_3 + 8;
    do {
      piVar2[-2] = *(int *)(param_3 + -8);
      iVar1 = *(int *)(param_3 + -4);
      *piVar2 = param_3;
      piVar2[-1] = iVar1;
      param_3 = param_3 + 0x88;
      piVar2 = piVar2 + 3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

