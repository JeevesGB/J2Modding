// FUN_00530eb0 at 00530eb0

void FUN_00530eb0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  
  if (*(undefined4 **)(unaff_ESI + 0x158) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_ESI + 0x158) = 0;
  }
  if (*(int *)(unaff_ESI + 0x130) != 0) {
    piVar1 = *(int **)(unaff_ESI + 0x134);
    piVar2 = (int *)piVar1[1];
    iVar3 = *piVar1;
    *piVar2 = iVar3;
    *(int **)(iVar3 + 4) = piVar2;
    FUN_0056e3b0((int)piVar1);
    *(undefined4 *)(unaff_ESI + 0x130) = 0;
  }
  piVar1 = (int *)(*(int *)(*(int *)(unaff_ESI + 4) + 4) + 4 + unaff_ESI);
  uVar4 = InterlockedDecrement(piVar1 + 1);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

