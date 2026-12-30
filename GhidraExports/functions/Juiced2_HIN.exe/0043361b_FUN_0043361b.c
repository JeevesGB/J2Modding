// FUN_0043361b at 0043361b

undefined4 FUN_0043361b(void)

{
  int in_EAX;
  int iVar1;
  
  if (DAT_007a0b20 != 0) {
    iVar1 = __stricmp((char *)(in_EAX + 0x14c),&DAT_0079a338);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}

