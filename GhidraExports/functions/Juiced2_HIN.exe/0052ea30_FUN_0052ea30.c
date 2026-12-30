// FUN_0052ea30 at 0052ea30

undefined4 FUN_0052ea30(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  if ((DAT_007a0ad4 == 0) || (*(int *)(unaff_EDI + 0x2c) == 0)) {
    return 0;
  }
  if ((unaff_ESI != 0) && (iVar1 = (**(code **)(**(int **)(unaff_EDI + 0x2c) + 0x84))(), iVar1 != 0)
     ) {
    FUN_004320d2();
    return 0;
  }
  uVar2 = FUN_0052e9b0();
  return uVar2;
}

