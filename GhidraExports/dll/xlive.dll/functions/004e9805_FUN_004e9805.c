// FUN_004e9805 at 004e9805

void FUN_004e9805(undefined1 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (iVar2 != -1)) {
    FUN_004e7a7b(iVar2);
    iVar2 = 0x50;
    puVar1 = param_1;
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_005431b5(param_1);
  }
  return;
}

