// FUN_005a87b0 at 005a87b0

void FUN_005a87b0(int *param_1)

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
    FUN_005a8810(uVar3);
  }
  piVar2 = (int *)in_EAX[1];
  in_EAX[1] = (int)(piVar2 + 1);
  if (piVar2 != (int *)0x0) {
    iVar1 = *param_1;
    *piVar2 = iVar1;
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x005a87f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      InterlockedIncrement((LONG *)(iVar1 + 4));
      return;
    }
  }
  return;
}

