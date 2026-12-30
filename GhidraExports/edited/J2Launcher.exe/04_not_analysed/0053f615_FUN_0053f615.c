// FUN_0053f615 at 0053f615

undefined4 FUN_0053f615(void)

{
  int iVar1;
  int unaff_ESI;
  
  iVar1 = FUN_0053f5c5();
  if ((-1 < iVar1) && (*(int *)(&DAT_00a0c284 + iVar1 * 8) == unaff_ESI)) {
    return *(undefined4 *)(&DAT_00a0c280 + iVar1 * 8);
  }
  return 0;
}

