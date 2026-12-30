// FUN_00552bc0 at 00552bc0

undefined4 FUN_00552bc0(int param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  piVar3 = *(int **)(param_1 + 0xc4);
  if (piVar3 != *(int **)(param_1 + 200)) {
    do {
      puVar1 = (undefined4 *)*piVar3;
      iVar2 = __stricmp((char *)(puVar1 + 1),param_2);
      if (iVar2 == 0) {
        return *puVar1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 200));
  }
  if (param_3 != 1) {
    FUN_004320d2();
  }
  return 0;
}

