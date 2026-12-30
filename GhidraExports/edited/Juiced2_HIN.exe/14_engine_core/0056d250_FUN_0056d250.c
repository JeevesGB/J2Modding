// FUN_0056d250 at 0056d250

void FUN_0056d250(int *param_1)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  uint uVar3;
  
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_00627020(param_1[1] - *param_1 >> 2);
  if (in_EAX[2] != 0) {
    uVar3 = 0;
    if (in_EAX[2] != 0) {
      do {
        piVar2 = (int *)(*in_EAX + uVar3 * 4);
        if (piVar2 != (int *)0x0) {
          iVar1 = *(int *)(uVar3 * 4 + *param_1);
          *piVar2 = iVar1;
          if (iVar1 != 0) {
            InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)in_EAX[2]);
    }
    in_EAX[1] = *in_EAX + in_EAX[2] * 4;
  }
  return;
}

