// FUN_0056d1c0 at 0056d1c0

void FUN_0056d1c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  uint uVar3;
  int *piVar4;
  
  FUN_0047f119(in_EAX);
  FUN_0047f754(param_1[1] - *param_1 >> 2);
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)param_1[1]) {
    do {
      iVar1 = in_EAX[2];
      if (in_EAX[1] == *in_EAX + iVar1 * 4) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_0047f754(uVar3);
      }
      piVar2 = (int *)in_EAX[1];
      in_EAX[1] = (int)(piVar2 + 1);
      if (piVar2 != (int *)0x0) {
        iVar1 = *piVar4;
        *piVar2 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)param_1[1]);
  }
  return;
}

