// FUN_0090d9b9 at 0090d9b9

void __fastcall FUN_0090d9b9(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_004526b0;
  puVar2 = param_1 + 0x65;
  iVar1 = 2;
  do {
    if ((*(char *)(puVar2 + -3) == '\x06') || (*(char *)(puVar2 + -3) == '\x04')) {
      FUN_005431b5(*puVar2);
    }
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (param_1[0x6a] != -1) {
    Ordinal_5251(param_1[0x6a]);
  }
  FUN_0090d6c7();
  return;
}

