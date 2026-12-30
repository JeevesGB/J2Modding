// FUN_005fd4a0 at 005fd4a0

undefined * FUN_005fd4a0(void)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 5;
  puVar1 = &DAT_007afd5c;
  do {
    *(undefined4 *)(puVar1 + -8) = 0;
    FUN_005fe480();
    puVar1 = puVar1 + 0x18;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  _memset(&DAT_007afd48,0,0x90);
  return &DAT_007afd48;
}

