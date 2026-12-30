// FUN_005b1730 at 005b1730

void FUN_005b1730(void)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  uint uVar3;
  int unaff_EDI;
  
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(unaff_EDI + 4) + 4) + 8 + unaff_EDI));
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00638490(uVar3);
  }
  piVar2 = (int *)in_EAX[1];
  in_EAX[1] = (int)(piVar2 + 1);
  if (piVar2 != (int *)0x0) {
    *piVar2 = unaff_EDI;
  }
  return;
}

