// FUN_0068fd00 at 0068fd00

void __thiscall FUN_0068fd00(void *this,int param_1)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)this;
  iVar1 = *(int *)((int)this + 4) - (int)piVar3 >> 4;
  iVar2 = 0;
  piVar4 = piVar3;
  if (0 < iVar1) {
    do {
      if (*piVar4 == param_1) {
        piVar3 = piVar3 + iVar2 * 4;
        if (piVar3 != (int *)0x0) {
          *in_EAX = piVar3[1];
          in_EAX[1] = piVar3[2];
          in_EAX[2] = piVar3[3];
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar2 < iVar1);
  }
  *in_EAX = 0x3f800000;
  in_EAX[1] = 0x3f800000;
  in_EAX[2] = 0x3f800000;
  return;
}

