// FUN_004ecb44 at 004ecb44

undefined1 __thiscall FUN_004ecb44(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 5;
  piVar4 = (int *)(param_1 + 0xc);
  do {
    if (iVar3 == 0) {
      return 1;
    }
    iVar3 = iVar3 + -1;
    iVar2 = *piVar4;
    iVar1 = *param_2;
    param_2 = param_2 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar1 == iVar2);
  return 0;
}

