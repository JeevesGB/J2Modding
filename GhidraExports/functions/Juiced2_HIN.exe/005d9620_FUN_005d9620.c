// FUN_005d9620 at 005d9620

undefined4 __fastcall FUN_005d9620(undefined4 param_1,int *param_2)

{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int unaff_ESI;
  int *unaff_EDI;
  
  *param_2 = unaff_ESI;
  while( true ) {
    puVar4 = (uint *)*param_2;
    cVar1 = (char)*puVar4;
    if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\r')) && (cVar1 != '\n')) {
      puVar3 = FUN_006b9da0(puVar4,'=');
      puVar4 = puVar3;
      if (puVar3 != (uint *)0x0) {
        do {
          do {
            puVar2 = puVar4;
            puVar4 = (uint *)((int)puVar2 + -1);
            cVar1 = *(char *)puVar4;
          } while (cVar1 == ' ');
        } while (((cVar1 == '\t') || (cVar1 == '\r')) || (cVar1 == '\n'));
        *(char *)puVar2 = '\0';
        *unaff_EDI = (int)puVar3 + 1;
        while( true ) {
          cVar1 = *(char *)*unaff_EDI;
          if (((cVar1 != ' ') && (cVar1 != '\t')) && ((cVar1 != '\r' && (cVar1 != '\n')))) break;
          *unaff_EDI = (int)((char *)*unaff_EDI + 1);
        }
        return 1;
      }
      FUN_004320d2();
      return 0;
    }
    if (cVar1 == '\n') {
      return 1;
    }
    if (cVar1 == '\r') break;
    *param_2 = (int)puVar4 + 1;
  }
  return 1;
}

