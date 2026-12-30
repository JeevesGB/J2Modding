// FUN_0088bdd7 at 0088bdd7

int FUN_0088bdd7(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  while ((iVar2 = 0, param_2 != 0 && (iVar2 = iVar1, param_2 != param_1))) {
    iVar2 = FUN_008c398c(param_2);
    iVar1 = param_2;
    param_2 = iVar2;
  }
  return iVar2;
}

