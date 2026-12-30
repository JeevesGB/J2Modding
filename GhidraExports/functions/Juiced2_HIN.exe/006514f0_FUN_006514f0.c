// FUN_006514f0 at 006514f0

void FUN_006514f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint *in_EAX;
  uint uVar3;
  int *piVar4;
  
  piVar1 = (int *)*in_EAX;
  uVar2 = in_EAX[1];
  uVar3 = 0;
  piVar4 = piVar1;
  if ((int)(uVar2 - (int)piVar1) >> 2 != 0) {
    while (*piVar4 != param_1) {
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      if ((uint)((int)(uVar2 - (int)piVar1) >> 2) <= uVar3) {
        return;
      }
    }
    piVar1[uVar3] = *(int *)(uVar2 - 4);
    if (*in_EAX < in_EAX[1]) {
      in_EAX[1] = in_EAX[1] - 4;
    }
  }
  return;
}

