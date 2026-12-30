// FUN_00445146 at 00445146

void __fastcall FUN_00445146(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x21) == '\0') {
    piVar1 = *(int **)(iVar2 + 8);
    if (*(char *)((int)*(int **)(iVar2 + 8) + 0x21) == '\0') {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while (*(char *)((int)piVar1 + 0x21) == '\0');
      *param_1 = (int)piVar3;
      return;
    }
    while ((iVar2 = *(int *)(iVar2 + 4), *(char *)(iVar2 + 0x21) == '\0' &&
           (*param_1 == *(int *)(iVar2 + 8)))) {
      *param_1 = iVar2;
    }
    *param_1 = iVar2;
  }
  return;
}

