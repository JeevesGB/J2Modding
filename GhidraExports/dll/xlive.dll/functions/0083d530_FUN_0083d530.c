// FUN_0083d530 at 0083d530

int FUN_0083d530(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 - param_1;
  if (param_1 != param_2) {
    iVar3 = param_3 - param_2;
    do {
      puVar1 = (undefined4 *)(param_2 + -4);
      param_2 = param_2 + -4;
      *(undefined4 *)(iVar3 + param_2) = *puVar1;
    } while (param_2 != param_1);
  }
  return param_3 + (iVar2 >> 2) * -4;
}

