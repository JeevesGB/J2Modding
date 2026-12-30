// FUN_009089bf at 009089bf

void FUN_009089bf(void *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  memset(param_1,0,param_3 * 8);
  if (param_3 != 0) {
    piVar4 = param_2 + param_3 + -1;
    do {
      if (*piVar4 != 0) goto LAB_00908a08;
      param_3 = param_3 + -1;
      piVar4 = piVar4 + -1;
    } while (param_3 != 0);
  }
  param_3 = 1;
LAB_00908a08:
  iVar5 = (int)param_1 + 4;
  puVar1 = param_2;
  iVar2 = param_3;
  while (iVar2 = iVar2 + -1, iVar2 != 0) {
    uVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    uVar3 = FUN_00908e33(iVar5,uVar3,puVar1,iVar2);
    *(undefined4 *)(iVar5 + iVar2 * 4) = uVar3;
    iVar5 = iVar5 + 8;
  }
  FUN_00908d1f(param_1,param_1,param_1,param_3 * 2);
  FUN_00908fd1(param_1,param_2,param_3);
  return;
}

