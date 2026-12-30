// FUN_005172a5 at 005172a5

int FUN_005172a5(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  
  iVar1 = DAT_007992bc;
  FUN_005172f3(DAT_007992bc);
  if ((*(int *)(iVar1 + 0x10514) - *(int *)(iVar1 + 0x10510) & 0xfffffffcU) != 0) {
    if (unaff_EDI == 0) {
      return **(int **)(iVar1 + 0x10510);
    }
    for (piVar2 = *(int **)(iVar1 + 0x10510); piVar2 != *(int **)(iVar1 + 0x10514);
        piVar2 = piVar2 + 1) {
      if (*(int *)(*piVar2 + 0x38) == unaff_EDI) {
        return *piVar2;
      }
    }
  }
  return 0;
}

