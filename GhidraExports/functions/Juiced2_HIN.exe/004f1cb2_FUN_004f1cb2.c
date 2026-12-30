// FUN_004f1cb2 at 004f1cb2

void FUN_004f1cb2(void)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x10) != 0) {
    bVar2 = FUN_0068da30();
    if (CONCAT31(extraout_var,bVar2) != 0) {
      FUN_004fdf94(*(int **)(unaff_EDI + 0xc),0);
      *(undefined4 *)(unaff_EDI + 0x10) = 0;
    }
  }
  iVar1 = DAT_007a08e8;
  *(float *)(unaff_EDI + 0x1c) =
       *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(unaff_EDI + 0x1c);
  if (*(int *)(unaff_EDI + 0xc) != 0) {
    if ((*(int *)(unaff_EDI + 0x18) - 0xcU < 3) &&
       ((*(int *)(iVar1 + 0x41c) == 9 || (*(int *)(iVar1 + 0x41c) == 10)))) {
      FUN_004f48e1();
    }
    if (*(int *)(unaff_EDI + 0xc) != 0) {
      uVar3 = FUN_004f1d55();
      if ((uVar3 != 0) &&
         (*(int *)(&DAT_0076d94c + *(int *)(*(int *)(unaff_EDI + 0xc) + 8) * 0x94) != 0)) {
        FUN_004fc195(*(void **)(unaff_EDI + 0x18),1,0);
      }
    }
    return;
  }
  return;
}

