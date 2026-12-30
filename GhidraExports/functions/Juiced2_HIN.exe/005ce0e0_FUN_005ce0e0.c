// FUN_005ce0e0 at 005ce0e0

void FUN_005ce0e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == *unaff_ESI + iVar1 * 8) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005cefc0(unaff_ESI,uVar3);
  }
  iVar1 = unaff_ESI[1];
  unaff_ESI[1] = iVar1 + 8;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x005ce12e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      return;
    }
  }
  return;
}

