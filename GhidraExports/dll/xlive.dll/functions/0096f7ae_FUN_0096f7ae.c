// FUN_0096f7ae at 0096f7ae

int * __thiscall FUN_0096f7ae(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0xe08);
  if (((uVar4 & 1) != 0) &&
     (((iVar3 = FUN_0096e5e2(), iVar3 != 0 || ((uVar4 & 8) != 0)) && ((uVar4 & 4) == 0)))) {
    piVar1 = *(int **)(param_1 + 0xb08);
    uVar4 = 0;
    piVar2 = piVar1;
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    do {
      if ((piVar2[2] == param_2) && (piVar2[3] == param_3)) {
        if (piVar1[uVar4 * 10 + 0x10] < 0) {
          return (int *)0x0;
        }
        return piVar1 + uVar4 * 10 + 0x12;
      }
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 2;
    } while (uVar4 < 4);
  }
  return (int *)0x0;
}

