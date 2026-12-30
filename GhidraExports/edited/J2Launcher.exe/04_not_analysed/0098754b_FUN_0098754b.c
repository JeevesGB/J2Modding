// FUN_0098754b at 0098754b

void FUN_0098754b(void)

{
  int iVar1;
  int *unaff_EBX;
  int *piVar2;
  int unaff_EDI;
  
  piVar2 = *(int **)(unaff_EDI + 4);
  while( true ) {
    if (piVar2 == *(int **)(unaff_EDI + 8)) {
      FUN_0098750b(unaff_EBX);
      return;
    }
    if ((*piVar2 == *unaff_EBX) &&
       (iVar1 = __stricmp((char *)(piVar2 + 1),(char *)(unaff_EBX + 1)), iVar1 == 0)) break;
    piVar2 = piVar2 + 0x21;
  }
  return;
}

