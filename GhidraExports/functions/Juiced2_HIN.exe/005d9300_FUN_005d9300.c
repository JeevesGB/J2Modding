// FUN_005d9300 at 005d9300

void FUN_005d9300(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  char *unaff_EDI;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x18));
  }
  pcVar2 = unaff_EDI;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar3 = FUN_00573720();
  pcVar2 = (char *)FUN_0056e300(pcVar2 + (1 - (int)(unaff_EDI + 1)),0x10,0,0,
                                (undefined4 *)(puVar3 + 8));
  *(char **)(param_1 + 0x18) = pcVar2;
  do {
    cVar1 = *unaff_EDI;
    *pcVar2 = cVar1;
    unaff_EDI = unaff_EDI + 1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}

