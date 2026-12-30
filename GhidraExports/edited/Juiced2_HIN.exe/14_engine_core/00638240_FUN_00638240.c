// FUN_00638240 at 00638240

char * FUN_00638240(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int unaff_ESI;
  
  if (*(char *)(unaff_ESI + 0x3c) != '\0') {
    **(char **)(unaff_ESI + 0x38) = *(char *)(unaff_ESI + 0x3c);
    if (*(char *)(unaff_ESI + 0x3c) == '\"') {
      *(int *)(unaff_ESI + 0x38) = *(int *)(unaff_ESI + 0x38) + 1;
    }
    cVar1 = **(char **)(unaff_ESI + 0x38);
    while (cVar1 != '\0') {
      cVar1 = **(char **)(unaff_ESI + 0x38);
      if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\r')) && (cVar1 != '\n')) break;
      pcVar3 = *(char **)(unaff_ESI + 0x38) + 1;
      *(char **)(unaff_ESI + 0x38) = pcVar3;
      cVar1 = *pcVar3;
    }
    pcVar3 = *(char **)(unaff_ESI + 0x38);
    if (*pcVar3 != '\0') {
      if (*pcVar3 == '\"') {
        pcVar2 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
        *(char **)(unaff_ESI + 0x38) = pcVar2;
        if (*pcVar2 != '\"') {
          do {
            if (*pcVar2 == '\0') {
              FUN_004320d2();
            }
            *(int *)(unaff_ESI + 0x38) = *(int *)(unaff_ESI + 0x38) + 1;
            pcVar2 = *(char **)(unaff_ESI + 0x38);
          } while (*pcVar2 != '\"');
          *(char *)(unaff_ESI + 0x3c) = *pcVar2;
          *pcVar2 = '\0';
          return pcVar3;
        }
      }
      else {
        while( true ) {
          cVar1 = **(char **)(unaff_ESI + 0x38);
          if ((cVar1 == ' ') || (cVar1 == '\t')) break;
          if ((cVar1 == '\r') ||
             ((cVar1 == '\n' ||
              (pcVar2 = *(char **)(unaff_ESI + 0x38) + 1, *(char **)(unaff_ESI + 0x38) = pcVar2,
              *pcVar2 == '\0')))) break;
        }
      }
      *(undefined1 *)(unaff_ESI + 0x3c) = **(undefined1 **)(unaff_ESI + 0x38);
      **(undefined1 **)(unaff_ESI + 0x38) = 0;
      return pcVar3;
    }
    *(undefined1 *)(unaff_ESI + 0x3c) = 0;
  }
  return (char *)0x0;
}

