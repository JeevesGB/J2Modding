// FUN_00744e50 at 00744e50

/* WARNING: Instruction at (ram,0x00744e8d) overlaps instruction at (ram,0x00744e89)
    */

uint FUN_00744e50(void)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int extraout_ECX;
  char extraout_DL;
  char in_CF;
  
                    /* WARNING: Call to offcut address within same function */
  uVar2 = func_0x00744e61();
  in_CF = ((char)uVar2 + -0x76) - in_CF;
  pcVar3 = (char *)CONCAT31((int3)((uint)uVar2 >> 8),in_CF);
  pcVar1 = (char *)(extraout_ECX + 0x3a2404 + (int)pcVar3 * 4);
  *pcVar1 = *pcVar1 + extraout_DL + -1;
  *pcVar3 = *pcVar3 + in_CF;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (uint)pcVar3 & 0xffffff;
}

