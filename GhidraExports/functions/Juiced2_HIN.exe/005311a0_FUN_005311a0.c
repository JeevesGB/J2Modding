// FUN_005311a0 at 005311a0

void FUN_005311a0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int unaff_EDI;
  bool bVar7;
  int local_4;
  
  piVar1 = *(int **)(unaff_EDI + 0x1bc);
  piVar2 = (int *)*piVar1;
  piVar6 = (int *)*piVar2;
  if (piVar6 != piVar2) {
    do {
      iVar3 = piVar6[2];
      *(int *)(iVar3 + 400) = *(int *)(unaff_EDI + 0x1a0) - *(int *)(iVar3 + 0x18c);
      piVar6 = (int *)*piVar6;
      if (*(int *)(iVar3 + 0x178) == 0) {
        iVar4 = (**(code **)(**(int **)(unaff_EDI + 0x18c) + 0x40))
                          (*(undefined4 *)(iVar3 + 0x1e8),&local_4);
        if ((iVar4 == 0) &&
           (((local_4 == 3 || (local_4 == 4)) && (*(uint *)(iVar3 + 400) < *(uint *)(iVar3 + 0x194))
            ))) {
          uVar5 = *(uint *)(iVar3 + 0x1ec) >> 3;
          if (((uVar5 & 2) == 0) || (*(uint *)(iVar3 + 400) < *(uint *)(iVar3 + 0x198)))
          goto LAB_0053124f;
          bVar7 = (uVar5 & 1) == 0;
        }
        else {
          bVar7 = (*(byte *)(iVar3 + 0x1ec) & 8) == 0;
        }
        if (bVar7) {
          FUN_00530e30(unaff_EDI);
        }
        else {
          FUN_00530eb0();
        }
      }
LAB_0053124f:
    } while (piVar6 != (int *)*piVar1);
  }
  return;
}

