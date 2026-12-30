// FUN_009115d5 at 009115d5

int * __thiscall FUN_009115d5(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)param_1[3];
  iVar1 = (**(code **)(*param_1 + 0x18))();
  do {
    do {
      piVar4 = piVar3;
      if (piVar4 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar2 = (**(code **)(*piVar4 + 0x18))();
      if ((0 < iVar2) && (iVar1 = iVar1 + iVar2, param_2 <= iVar1)) {
        return piVar4;
      }
      piVar3 = (int *)piVar4[3];
    } while (((int *)piVar4[3] != (int *)0x0) ||
            (piVar3 = (int *)piVar4[5], (int *)piVar4[5] != (int *)0x0));
    piVar3 = (int *)piVar4[2];
    if (piVar3 == param_1) {
      return (int *)0x0;
    }
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    do {
      if (piVar3[5] != 0) break;
      piVar3 = (int *)piVar3[2];
    } while (piVar3 != (int *)0x0);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}

