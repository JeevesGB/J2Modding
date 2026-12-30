// FUN_00673590 at 00673590

void FUN_00673590(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = 0;
  _memset(unaff_ESI + 0x55,0,0xe0);
  _memset(unaff_ESI + 1,0,0x50);
  pcVar3 = (char *)(unaff_ESI + 0x15);
  unaff_ESI[0x8d] = 0;
  unaff_ESI[1] = 0;
  cVar4 = 'b';
  iVar1 = -(int)pcVar3;
  pcVar2 = pcVar3;
  do {
    *pcVar2 = cVar4;
    cVar4 = pcVar2[(int)("basemesh" + iVar1 + 1)];
    pcVar2 = pcVar2 + 1;
  } while (cVar4 != '\0');
  *pcVar2 = '\0';
  cVar4 = 'c';
  pcVar2 = (char *)(unaff_ESI + 0x8e);
  do {
    *pcVar2 = cVar4;
    cVar4 = pcVar2[(int)("custom" + (1 - (int)(unaff_ESI + 0x8e)))];
    pcVar2 = pcVar2 + 1;
  } while (cVar4 != '\0');
  *pcVar2 = '\0';
  *(undefined1 *)(unaff_ESI + 0x35) = 0;
  cVar4 = 'b';
  do {
    *pcVar3 = cVar4;
    cVar4 = pcVar3[(int)("basemesh" + iVar1 + 1)];
    pcVar3 = pcVar3 + 1;
  } while (cVar4 != '\0');
  *pcVar3 = '\0';
  return;
}

