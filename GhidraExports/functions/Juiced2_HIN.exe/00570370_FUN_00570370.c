// FUN_00570370 at 00570370

void FUN_00570370(void)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  
  cVar1 = *in_EAX;
  while (cVar1 != '\0') {
    iVar2 = _islower((int)*in_EAX);
    if (iVar2 != 0) {
      iVar2 = _toupper((int)*in_EAX);
      *in_EAX = (char)iVar2;
    }
    in_EAX = in_EAX + 1;
    cVar1 = *in_EAX;
  }
  return;
}

