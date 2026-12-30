// FUN_0080f090 at 0080f090

/* WARNING: Instruction at (ram,0x0080f0cf) overlaps instruction at (ram,0x0080f0cb)
    */

uint FUN_0080f090(void)

{
  char cVar1;
  uint uVar2;
  int unaff_EBX;
  
                    /* WARNING: Call to offcut address within same function */
  uVar2 = func_0x0080f0a4();
  cVar1 = *(char *)(unaff_EBX + (uVar2 & 0xff));
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT31((int3)(CONCAT22((short)(uVar2 >> 0x10),CONCAT11(0xe1,cVar1)) >> 8),cVar1 + '$') ^
         0x24;
}

