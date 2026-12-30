// FUN_007b0e24 at 007b0e24

char FUN_007b0e24(void)

{
  int iVar1;
  char *pcVar2;
  char local_104 [256];
  
  iVar1 = (*DAT_00cc75ee)(local_104,0x100);
  if (iVar1 == 0) {
    return '0';
  }
  pcVar2 = __strlwr(local_104);
  return *pcVar2;
}

