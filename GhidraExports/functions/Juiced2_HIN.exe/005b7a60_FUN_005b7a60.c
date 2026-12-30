// FUN_005b7a60 at 005b7a60

void FUN_005b7a60(int param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  char *unaff_EDI;
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0xfc));
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  if (unaff_EDI != (char *)0x0) {
    pcVar2 = unaff_EDI;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    piVar3 = FUN_00571db0();
    pcVar2 = (char *)FUN_0056e300(pcVar2 + (1 - (int)(unaff_EDI + 1)),0x10,0,0,piVar3);
    *(char **)(param_1 + 0xfc) = pcVar2;
    do {
      cVar1 = *unaff_EDI;
      *pcVar2 = cVar1;
      unaff_EDI = unaff_EDI + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    __strupr(*(char **)(param_1 + 0xfc));
  }
  return;
}

