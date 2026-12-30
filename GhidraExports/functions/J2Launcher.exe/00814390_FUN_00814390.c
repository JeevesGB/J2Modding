// FUN_00814390 at 00814390

/* WARNING: Instruction at (ram,0x008143c8) overlaps instruction at (ram,0x008143c4)
    */

void FUN_00814390(void)

{
  char *pcVar1;
  int extraout_ECX;
  byte extraout_DL;
  int unaff_EDI;
  char in_ZF;
  
                    /* WARNING: Call to offcut address within same function */
  pcVar1 = (char *)func_0x008143a2();
  if (extraout_ECX == 1 || in_ZF != '\0') {
    pcVar1[0x5d] = pcVar1[0x5d] ^ extraout_DL;
    *(char *)(unaff_EDI + 0x240481d7) =
         *(char *)(unaff_EDI + 0x240481d7) + (char)((uint)pcVar1 >> 8);
    *pcVar1 = *pcVar1 + (char)pcVar1;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return;
  }
  return;
}

