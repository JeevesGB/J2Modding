// FUN_0055b070 at 0055b070

bool FUN_0055b070(void)

{
  int in_EAX;
  int iVar1;
  
  if (DAT_007a0b20 != (int *)0x0) {
    iVar1 = __stricmp((char *)(in_EAX + 0x14c),&DAT_0079a338);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*DAT_007a0b20 + 0x10))();
      return iVar1 != 0;
    }
  }
  return false;
}

