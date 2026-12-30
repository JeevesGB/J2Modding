// FUN_0054d68f at 0054d68f

void FUN_0054d68f(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 8;
  iVar1 = 0;
  puVar2 = &DAT_00a6ff38;
  do {
    if (puVar2[3] == 3) {
      if (iVar1 == 0) {
        *param_1 = *puVar2;
      }
      iVar1 = iVar1 + 1;
    }
    puVar2 = puVar2 + 0x9b;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

