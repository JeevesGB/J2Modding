// FUN_0055cafa at 0055cafa

undefined1 FUN_0055cafa(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = 4;
  piVar4 = (int *)(param_1 + 0x54);
  piVar5 = (int *)(param_2 + 0x54);
  do {
    if (iVar3 == 0) {
      return 1;
    }
    iVar3 = iVar3 + -1;
    iVar2 = *piVar5;
    iVar1 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar1 == iVar2);
  return 0;
}

