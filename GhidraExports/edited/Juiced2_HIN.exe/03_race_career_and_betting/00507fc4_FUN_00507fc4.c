// FUN_00507fc4 at 00507fc4

void FUN_00507fc4(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  int unaff_ESI;
  
  FUN_005195e2(*(int **)(DAT_007992bc + 0x48));
  uVar2 = extraout_ECX;
  if (*(int *)(unaff_ESI + 0x254) != 0) {
    iVar1 = FUN_00516b31(-1);
    iVar1 = FUN_0051b07e(iVar1);
    uVar2 = extraout_ECX_00;
    if (iVar1 == 0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
      *(undefined4 *)(unaff_ESI + 0x254) = 0;
      *(undefined4 *)(unaff_ESI + 0x34) = 1;
      return;
    }
  }
  FUN_0041c36f(uVar2,0);
  FUN_0041af5e();
  return;
}

