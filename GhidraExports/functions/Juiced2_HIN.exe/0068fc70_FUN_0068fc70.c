// FUN_0068fc70 at 0068fc70

void FUN_0068fc70(int param_1,int *param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)*in_EAX;
  iVar1 = in_EAX[1] - (int)piVar3 >> 4;
  iVar2 = 0;
  piVar4 = piVar3;
  if (0 < iVar1) {
    do {
      if (*piVar4 == param_1) {
        piVar3 = piVar3 + iVar2 * 4;
        if (piVar3 != (int *)0x0) {
          piVar3[1] = *param_2;
          piVar3[2] = param_2[1];
          piVar3[3] = param_2[2];
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar2 < iVar1);
  }
  FUN_00691f40();
  return;
}

