// FUN_00536c40 at 00536c40

void FUN_00536c40(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *unaff_EDI;
  
  if (unaff_EDI != *(undefined4 **)(param_1 + 0x130)) {
    piVar1 = *(int **)(param_1 + 0x134);
    piVar2 = *(int **)*unaff_EDI;
    piVar3 = (int *)*piVar1;
    if ((piVar2 != piVar1) && (piVar2 != piVar3)) {
      *(int **)piVar3[1] = piVar2;
      *(int **)piVar1[1] = piVar3;
      *(int **)piVar2[1] = piVar1;
      iVar4 = piVar2[1];
      piVar2[1] = piVar3[1];
      piVar3[1] = piVar1[1];
      piVar1[1] = iVar4;
    }
    *(undefined4 **)(param_1 + 0x130) = unaff_EDI;
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)*unaff_EDI;
  }
  return;
}

