// FUN_00622940 at 00622940

void FUN_00622940(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  int unaff_EDI;
  
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(unaff_EDI + 4) + 4) + 8 + unaff_EDI));
  iVar4 = (*(uint *)(in_EAX + 8) & 1) * 0x20;
  iVar1 = iVar4 + 0x1c + in_EAX;
  iVar2 = *(int *)(iVar1 + 8);
  if (*(int *)(iVar1 + 4) == *(int *)(iVar4 + 0x1c + in_EAX) + iVar2 * 8) {
    uVar5 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    FUN_005a6ee0(uVar5);
  }
  piVar3 = *(int **)(iVar1 + 4);
  *(int **)(iVar1 + 4) = piVar3 + 2;
  if (piVar3 != (int *)0x0) {
    *piVar3 = unaff_EDI;
    piVar3[1] = param_1;
  }
  return;
}

