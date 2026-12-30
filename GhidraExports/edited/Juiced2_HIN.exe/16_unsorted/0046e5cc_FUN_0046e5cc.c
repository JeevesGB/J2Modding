// FUN_0046e5cc at 0046e5cc

void FUN_0046e5cc(int param_1)

{
  int iVar1;
  int unaff_ESI;
  undefined4 uVar2;
  
  iVar1 = *(int *)(unaff_ESI + 0x24);
  if (iVar1 != 0) {
    if ((param_1 == 0) || (*(int *)(unaff_ESI + 0x44) == 0)) {
      FUN_0059fcd0(iVar1);
      if (*(int *)(unaff_ESI + 0x14) != 0) {
        FUN_0059fcd0(*(int *)(unaff_ESI + 0x14));
      }
      uVar2 = *(undefined4 *)(unaff_ESI + 0x204);
    }
    else {
      FUN_0059fcd0(iVar1);
      if (*(int *)(unaff_ESI + 0x14) != 0) {
        FUN_0059fcd0(*(int *)(unaff_ESI + 0x14));
      }
      uVar2 = *(undefined4 *)(unaff_ESI + 0x208);
    }
    (**(code **)(**(int **)(*(int *)(unaff_ESI + 0xc) + 300) + 0x28))(0,uVar2);
  }
  return;
}

