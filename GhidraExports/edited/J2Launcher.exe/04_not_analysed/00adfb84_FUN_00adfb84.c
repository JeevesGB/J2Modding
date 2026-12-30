// FUN_00adfb84 at 00adfb84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00adfb84(void)

{
  void *pvVar1;
  char *pcVar2;
  int local_c;
  int local_8;
  
  if (_DAT_1000a148 == 0) {
    FUN_00ae0cb7();
  }
  (*_DAT_1000606c)(0,0x10009ac0,0x104);
  _DAT_10009aac = 0x10009ac0;
  pcVar2 = (char *)0x10009ac0;
  if (*_DAT_1000a158 != '\0') {
    pcVar2 = _DAT_1000a158;
  }
  FUN_00adfc1d(pcVar2,0,0,&local_8,&local_c);
  pvVar1 = _malloc(local_c + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    __amsg_exit(8);
  }
  FUN_00adfc1d(pcVar2,pvVar1,(void *)((int)pvVar1 + local_8 * 4),&local_8,&local_c);
  _DAT_10009a94 = pvVar1;
  _DAT_10009a90 = local_8 + -1;
  return;
}

