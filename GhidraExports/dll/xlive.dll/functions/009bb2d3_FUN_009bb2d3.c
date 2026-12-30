// FUN_009bb2d3 at 009bb2d3

int FUN_009bb2d3(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int extraout_ECX;
  int iVar4;
  int extraout_ECX_00;
  
  iVar3 = FUN_009bae86(0);
  if (-1 < iVar3) {
    cVar2 = *(char *)(extraout_ECX + 0x414);
    iVar4 = extraout_ECX;
    if ((((cVar2 < 'A') || ('Z' < cVar2)) && ((cVar2 < 'a' || ('z' < cVar2)))) &&
       ((cVar2 != '_' && (cVar2 != ':')))) {
      return -0x7ff8fff5;
    }
    do {
      cVar2 = *(char *)(iVar4 + 0x414);
      if ((((cVar2 < 'A') || ('Z' < cVar2)) && ((cVar2 < 'a' || ('z' < cVar2)))) &&
         (((((cVar2 < '0' || ('9' < cVar2)) && (cVar2 != '_')) && ((cVar2 != ':' && (cVar2 != '-')))
           ) && (cVar2 != '.')))) {
        *(undefined4 *)(iVar4 + 0x410) = 1;
        return 0;
      }
      piVar1 = (int *)(iVar4 + 0x40c);
      if ((char *)0x3ff < (char *)*piVar1 + (-8 - iVar4)) {
        return -0x7ff8fff5;
      }
      *(char *)*piVar1 = cVar2;
      *piVar1 = *piVar1 + 1;
      iVar3 = FUN_009bae86(0);
      iVar4 = extraout_ECX_00;
    } while (-1 < iVar3);
  }
  return iVar3;
}

