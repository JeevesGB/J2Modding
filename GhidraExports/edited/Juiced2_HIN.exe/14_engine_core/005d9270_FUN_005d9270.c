// FUN_005d9270 at 005d9270

undefined4 FUN_005d9270(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(*(int *)(unaff_EDI + 0x14) + unaff_ESI * 4) != 0) {
    FUN_0056e3b0(*(int *)(*(int *)(unaff_EDI + 0x14) + unaff_ESI * 4));
  }
  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar3 = FUN_00573720();
  uVar4 = FUN_0056e300(pcVar2 + (1 - (int)(param_1 + 1)),0x10,0,0,(undefined4 *)(puVar3 + 8));
  *(undefined4 *)(*(int *)(unaff_EDI + 0x14) + unaff_ESI * 4) = uVar4;
  pcVar2 = *(char **)(*(int *)(unaff_EDI + 0x14) + unaff_ESI * 4);
  do {
    cVar1 = *param_1;
    *pcVar2 = cVar1;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return 1;
}

