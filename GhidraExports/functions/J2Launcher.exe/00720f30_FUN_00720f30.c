// FUN_00720f30 at 00720f30

/* WARNING: Instruction at (ram,0x00720f77) overlaps instruction at (ram,0x00720f73)
    */

undefined4 FUN_00720f30(void)

{
  short sVar1;
  char *pcVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  ushort *unaff_EDI;
  byte in_CF;
  char in_SF;
  char in_OF;
  undefined8 uVar4;
  
  uVar4 = FUN_00720f44();
  uVar3 = (undefined4)uVar4;
  sVar1 = ((ushort)unaff_EBX & 3) - (*unaff_EDI & 3);
  *unaff_EDI = *unaff_EDI + (ushort)in_CF * sVar1;
  if (extraout_ECX + -1 == 0 || 0 < sVar1) {
    pcVar2 = (char *)(extraout_ECX + -1 + unaff_EBX * 2);
    *pcVar2 = *pcVar2 + (char)((uint)unaff_EBX >> 8);
    *(undefined4 *)unaff_EDI = *unaff_ESI;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return uVar3;
  }
  if (in_OF != in_SF) {
    in_CF = ((char)uVar4 + -2) - in_CF;
    pcVar2 = (char *)(CONCAT31((int3)((ulonglong)uVar4 >> 8),in_CF) & 0xffffff57);
    uVar3 = CONCAT31((int3)((uint)pcVar2 >> 8),(in_CF & 0x57) + *pcVar2);
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar3 + -0x79);
}

