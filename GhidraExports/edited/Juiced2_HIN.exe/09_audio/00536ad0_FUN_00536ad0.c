// FUN_00536ad0 at 00536ad0

void FUN_00536ad0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0x1fc) = CJETSndEmitter::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x1f8) + 4) + -0x1f8 + unaff_ESI) =
       CJETSndEmitter::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x1f8) + 4);
  *(int *)(iVar1 + -0x1fc + unaff_ESI) = iVar1 + -0x1f8;
  *(uint *)(unaff_ESI + -0x10) = *(uint *)(unaff_ESI + -0x10) | 0xffc0000;
  *(undefined4 *)(unaff_ESI + -0xac) = 0;
  if ((*(int *)(unaff_ESI + -0xcc) != 0) && (*(int *)(unaff_ESI + -0xcc) != 0)) {
    piVar2 = *(int **)(unaff_ESI + -200);
    piVar3 = (int *)piVar2[1];
    iVar1 = *piVar2;
    *piVar3 = iVar1;
    *(int **)(iVar1 + 4) = piVar3;
    FUN_0056e3b0((int)piVar2);
    *(undefined4 *)(unaff_ESI + -0xcc) = 0;
  }
  *(undefined4 *)(unaff_ESI + -0xcc) = 0;
  if (*(int **)(unaff_ESI + -0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_ESI + -0xb0) + 0x20))(unaff_ESI + -0x1fc);
    piVar2 = *(int **)(unaff_ESI + -0xb0);
    uVar5 = InterlockedDecrement(piVar2 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(unaff_ESI + -0xc4) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0xc4));
  }
  iVar1 = unaff_ESI + -0xd0;
  *(undefined ***)(unaff_ESI + -0x1fc) = IJETSndEmitter::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x1f8) + 4) + -0x128 + iVar1) =
       IJETSndEmitter::vftable;
  iVar4 = *(int *)(*(int *)(unaff_ESI + -0x1f8) + 4);
  *(int *)(iVar4 + -300 + iVar1) = iVar4 + -0x128;
  FUN_005b62c0(iVar1);
  return;
}

