// FUN_005173f9 at 005173f9

undefined4 FUN_005173f9(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (*param_1 != 0) {
    iVar4 = 0;
    puVar3 = &DAT_0076c2c8;
    do {
      bVar1 = true;
      iVar2 = 0;
      do {
        if (puVar3[iVar2] != *(char *)(iVar2 + param_2)) {
          bVar1 = false;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
      if (bVar1) {
        FUN_0051744c(param_1,iVar4);
        return 1;
      }
      puVar3 = puVar3 + 5;
      iVar4 = iVar4 + 1;
    } while ((int)puVar3 < 0x76c34f);
  }
  return 0;
}

