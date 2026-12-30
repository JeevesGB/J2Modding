// FUN_00579090 at 00579090

char * FUN_00579090(void)

{
  char cVar1;
  undefined4 *in_EAX;
  char *pcVar2;
  int iVar3;
  char *unaff_EDI;
  char local_100 [256];
  
  FUN_00570730(*in_EAX,local_100,"%s::");
  pcVar2 = local_100;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = _strncmp(unaff_EDI,local_100,(int)pcVar2 - (int)(local_100 + 1));
  if (iVar3 != 0) {
    return (char *)0x0;
  }
  return unaff_EDI + ((int)pcVar2 - (int)(local_100 + 1));
}

