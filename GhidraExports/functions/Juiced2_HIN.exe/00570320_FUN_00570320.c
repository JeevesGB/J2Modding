// FUN_00570320 at 00570320

char * FUN_00570320(void)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  size_t _MaxCount;
  char *unaff_ESI;
  
  if (unaff_ESI == (char *)0x0) {
    _MaxCount = 0;
  }
  else {
    _MaxCount = 0;
    cVar1 = *unaff_ESI;
    while (cVar1 != '\0') {
      _MaxCount = _MaxCount + 1;
      cVar1 = unaff_ESI[_MaxCount];
    }
  }
  cVar1 = *in_EAX;
  while( true ) {
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    iVar2 = __strnicmp(in_EAX,unaff_ESI,_MaxCount);
    if (iVar2 == 0) break;
    in_EAX = in_EAX + 1;
    cVar1 = *in_EAX;
  }
  return in_EAX;
}

