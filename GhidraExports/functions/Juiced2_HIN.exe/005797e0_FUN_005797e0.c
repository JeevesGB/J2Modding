// FUN_005797e0 at 005797e0

void FUN_005797e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_EDI;
  byte local_c04 [1024];
  byte local_804 [1024];
  undefined1 local_404 [1028];
  
  FUN_005795f0(unaff_EDI);
  piVar3 = (int *)**(int **)(unaff_EDI + 8);
  if (piVar3 != *(int **)(unaff_EDI + 8)) {
    do {
      iVar1 = FUN_00579480((void *)piVar3[2],(char *)local_c04,(char *)local_804,(int)local_404);
      if ((iVar1 != 0) &&
         (puVar2 = (undefined4 *)FUN_00579560(local_c04,local_804), puVar2 != (undefined4 *)0x0)) {
        FUN_005790f0(puVar2);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(unaff_EDI + 8));
  }
  return;
}

