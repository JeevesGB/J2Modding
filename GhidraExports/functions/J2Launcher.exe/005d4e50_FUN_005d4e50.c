// FUN_005d4e50 at 005d4e50

/* WARNING: Instruction at (ram,0x005d4ed8) overlaps instruction at (ram,0x005d4ed4)
    */

uint FUN_005d4e50(void)

{
  ulonglong uVar1;
  char *pcVar2;
  char *extraout_ECX;
  char unaff_BL;
  int unaff_EDI;
  
                    /* WARNING: Call to offcut address within same function */
  uVar1 = func_0x005d4e5f();
  *extraout_ECX = *extraout_ECX + unaff_BL;
  uVar1 = uVar1 / *(uint *)(unaff_EDI + -0x77dbfb7f);
  pcVar2 = (char *)uVar1;
  *pcVar2 = *pcVar2 + (char)uVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (uint)pcVar2 ^ 0x24;
}

