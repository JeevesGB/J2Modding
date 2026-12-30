// FUN_0073bd50 at 0073bd50

/* WARNING: Instruction at (ram,0x0073bdd7) overlaps instruction at (ram,0x0073bdd3)
    */

undefined4 FUN_0073bd50(void)

{
  int iVar1;
  char extraout_CL;
  int unaff_EBX;
  char *unaff_EDI;
  
  iVar1 = FUN_0073bd64();
  iVar1 = iVar1 + *(int *)(unaff_EBX + 0x41);
  *unaff_EDI = *unaff_EDI + extraout_CL;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT22((short)((uint)iVar1 >> 0x10),
                  (ushort)(byte)((char)iVar1 + (char)((uint)iVar1 >> 8) * -0x1f));
}

