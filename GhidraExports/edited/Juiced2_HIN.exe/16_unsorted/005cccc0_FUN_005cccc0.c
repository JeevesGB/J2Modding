// FUN_005cccc0 at 005cccc0

void FUN_005cccc0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005ce1d0(uVar3);
  }
  piVar2 = (int *)in_EAX[1];
  in_EAX[1] = (int)(piVar2 + 1);
  if (piVar2 != (int *)0x0) {
    iVar1 = *param_1;
    *piVar2 = iVar1;
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x005ccd0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      return;
    }
  }
  return;
}

