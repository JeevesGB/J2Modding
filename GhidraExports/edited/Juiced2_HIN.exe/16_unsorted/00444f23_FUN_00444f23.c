// FUN_00444f23 at 00444f23

char * FUN_00444f23(void)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int *unaff_ESI;
  int *unaff_EDI;
  char *local_8;
  
  pcVar1 = (char *)*unaff_EDI;
  pcVar4 = pcVar1;
  if (*(char **)(pcVar1 + 4) != (char *)0x0) {
    pcVar2 = *(char **)(pcVar1 + 4);
    do {
      if (*(int *)(pcVar2 + 0x10) < *unaff_ESI) {
        pcVar3 = *(char **)(pcVar2 + 0xc);
      }
      else {
        pcVar3 = *(char **)(pcVar2 + 8);
        pcVar4 = pcVar2;
      }
      pcVar2 = pcVar3;
    } while (pcVar3 != (char *)0x0);
  }
  if ((pcVar4 == pcVar1) || (*unaff_ESI < *(int *)(pcVar4 + 0x10))) {
    FUN_004453c5(unaff_EDI,&local_8,pcVar4);
    pcVar4 = local_8;
  }
  return pcVar4 + 0x14;
}

