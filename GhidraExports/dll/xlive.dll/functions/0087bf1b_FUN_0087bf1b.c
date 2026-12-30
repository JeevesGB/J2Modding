// FUN_0087bf1b at 0087bf1b

undefined4 FUN_0087bf1b(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  iVar1 = 2;
  bVar3 = true;
  piVar2 = param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *piVar2 == *param_2;
    piVar2 = piVar2 + 1;
    param_2 = param_2 + 1;
  } while (bVar3);
  if ((bVar3) && (iVar1 = FUN_0054787b(param_1,8,0), iVar1 != 8)) {
    return 1;
  }
  return 0;
}

