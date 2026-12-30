// FUN_00802e50 at 00802e50

/* WARNING: Instruction at (ram,0x00802e98) overlaps instruction at (ram,0x00802e94)
    */

char * FUN_00802e50(void)

{
  char *pcVar1;
  char *pcVar2;
  int extraout_ECX;
  undefined6 uVar3;
  
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x00802e62();
  pcVar1 = (char *)(extraout_ECX + 4 + (uint)uVar3 * 4);
  *pcVar1 = *pcVar1 + (char)uVar3;
  pcVar2 = (char *)((uint)uVar3 & 0xffffff46);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar1 = (char *)(extraout_ECX + -0x784c6749);
  *pcVar1 = *pcVar1 + (char)pcVar2;
  if (*pcVar1 != '\0') {
    pcVar2 = (char *)in((short)((uint6)uVar3 >> 0x20));
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  return pcVar2;
}

