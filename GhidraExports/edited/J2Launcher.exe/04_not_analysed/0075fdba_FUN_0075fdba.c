// FUN_0075fdba at 0075fdba

char * FUN_0075fdba(void)

{
  char *pcVar1;
  char *unaff_EBX;
  
  if (unaff_EBX == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = _strrchr(unaff_EBX,0x3a);
  if (pcVar1 == (char *)0x0) {
    return unaff_EBX;
  }
  _memset(&DAT_00a2db48,0,0x200);
  FID_conflict__memcpy(&DAT_00a2db48,unaff_EBX,(int)pcVar1 - (int)unaff_EBX);
  return &DAT_00a2db48;
}

