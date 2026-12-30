// FUN_00692a80 at 00692a80

void FUN_00692a80(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  uint uVar3;
  int *piVar4;
  
  FUN_0056c500(in_EAX);
  FUN_0056cb70(param_1[1] - *param_1 >> 2);
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)param_1[1]) {
    do {
      iVar1 = in_EAX[2];
      if (in_EAX[1] == *in_EAX + iVar1 * 4) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_0056cb70(uVar3);
      }
      piVar2 = (int *)in_EAX[1];
      in_EAX[1] = (int)(piVar2 + 1);
      if (piVar2 != (int *)0x0) {
        iVar1 = *piVar4;
        *piVar2 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)param_1[1]);
  }
  return;
}

