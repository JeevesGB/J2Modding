// FUN_0063e980 at 0063e980

undefined4 FUN_0063e980(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  
  FUN_0063ec50(unaff_ESI);
  piVar1 = *(int **)(unaff_ESI + 0x40);
  iVar2 = piVar1[1] - *piVar1 >> 0x1f;
  if (((piVar1[1] - *piVar1) / 0xc0 + iVar2 != iVar2) &&
     (iVar2 = piVar1[1] - *piVar1 >> 0x1f, (piVar1[1] - *piVar1) / 0xc0 + iVar2 != iVar2)) {
    uVar3 = FUN_0063ee70(unaff_ESI);
    return uVar3;
  }
  return 0;
}

