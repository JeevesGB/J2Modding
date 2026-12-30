// FUN_00858c30 at 00858c30

/* WARNING: Instruction at (ram,0x00858cc0) overlaps instruction at (ram,0x00858cbc)
    */

undefined8 FUN_00858c30(void)

{
  char *pcVar1;
  code *pcVar2;
  int unaff_EBX;
  char in_SF;
  char in_OF;
  undefined8 uVar3;
  
  uVar3 = FUN_00858c41();
  if (in_OF == in_SF) {
    pcVar1 = (char *)(unaff_EBX + (int)((ulonglong)uVar3 >> 0x20));
    *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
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
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}

