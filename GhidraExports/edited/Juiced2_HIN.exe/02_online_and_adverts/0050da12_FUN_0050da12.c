// FUN_0050da12 at 0050da12

void FUN_0050da12(int param_1)

{
  int iVar1;
  int *unaff_ESI;
  uint uVar2;
  
  iVar1 = *unaff_ESI;
  uVar2 = 0;
  if (unaff_ESI[1] - iVar1 >> 2 != 0) {
    do {
      if (*(int *)(param_1 + 0x40) == 0) {
        iVar1 = FUN_004f5ba1(*(int **)(iVar1 + uVar2 * 4),1,0);
        if (iVar1 != 0) goto LAB_0050da3d;
      }
      else {
LAB_0050da3d:
        FUN_0045eb8b();
      }
      iVar1 = *unaff_ESI;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(unaff_ESI[1] - iVar1 >> 2));
  }
  return;
}

