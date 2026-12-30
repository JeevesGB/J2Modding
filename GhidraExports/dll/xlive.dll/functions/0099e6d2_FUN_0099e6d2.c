// FUN_0099e6d2 at 0099e6d2

undefined1 __thiscall FUN_0099e6d2(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar2 = (int *)(iVar1 * 0x10 + -0x10 + *(int *)(param_1 + 8));
    do {
      if ((*piVar2 == *param_2) && (piVar2[1] == param_2[1])) {
        *param_3 = iVar3;
        return 1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + -4;
    } while (iVar3 < iVar1);
  }
  return 0;
}

