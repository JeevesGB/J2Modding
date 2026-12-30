// FUN_007546dc at 007546dc

/* WARNING: Instruction at (ram,0x007547d5) overlaps instruction at (ram,0x007547d1)
    */
/* WARNING: Removing unreachable block (ram,0x007547b3) */

ulonglong __fastcall FUN_007546dc(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  char *pcVar1;
  undefined4 unaff_EBX;
  int unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    pcVar1 = (char *)(in_EAX | 0xbb240481);
    *pcVar1 = *pcVar1 + (char)pcVar1;
    *(char *)(unaff_EDI + 0x5790243c) = *(char *)(unaff_EDI + 0x5790243c) + (char)pcVar1;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return CONCAT44(param_2,in_EAX) | 0xbb240481;
  }
  return CONCAT44(param_2,CONCAT31((int3)(in_EAX >> 8),(char)in_EAX + (char)((uint)unaff_EBX >> 8)))
  ;
}

