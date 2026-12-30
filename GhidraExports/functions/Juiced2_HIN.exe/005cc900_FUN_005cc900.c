// FUN_005cc900 at 005cc900

int FUN_005cc900(int param_1)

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
    FUN_0047f55c(uVar3);
  }
  iVar1 = unaff_ESI[1];
  unaff_ESI[1] = iVar1 + 8;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
  }
  return unaff_ESI[1] + -8;
}

