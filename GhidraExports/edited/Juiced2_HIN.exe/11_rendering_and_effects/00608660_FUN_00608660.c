// FUN_00608660 at 00608660

int FUN_00608660(void)

{
  int iVar1;
  int iVar2;
  char *unaff_ESI;
  
  iVar1 = DAT_007a0dfc;
  iVar2 = FUN_006086d0(DAT_007a0dfc,unaff_ESI);
  if (iVar2 == 0) {
    FUN_006085b0(unaff_ESI);
    iVar2 = FUN_006086d0(iVar1,unaff_ESI);
    if (iVar2 == 0) {
      FUN_004320d2();
      FUN_004320d2();
      return 0;
    }
  }
  if ((*(int *)(iVar2 + 0x1c) == 0) || (*(int *)(*(int *)(iVar2 + 0x1c) + 0x18) == 0)) {
    FUN_004320d2();
    iVar2 = 0;
  }
  return iVar2;
}

