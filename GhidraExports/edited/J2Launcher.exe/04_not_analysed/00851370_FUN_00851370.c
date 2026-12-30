// FUN_00851370 at 00851370

/* WARNING: Instruction at (ram,0x008513b6) overlaps instruction at (ram,0x008513b2)
    */

void FUN_00851370(void)

{
  char *pcVar1;
  char extraout_CL;
  int unaff_EBX;
  int unaff_EDI;
  undefined1 in_CF;
  undefined1 in_ZF;
  undefined8 uVar2;
  
                    /* WARNING: Call to offcut address within same function */
  uVar2 = func_0x00851382();
  if (!(bool)in_CF && !(bool)in_ZF) {
    pcVar1 = (char *)((int)((ulonglong)uVar2 >> 0x20) + 0x24048120);
    *pcVar1 = *pcVar1 + (char)unaff_EBX;
    *(char *)uVar2 = *(char *)uVar2 + (char)uVar2;
    *(char *)(unaff_EBX + 0x240c87f6) = *(char *)(unaff_EBX + 0x240c87f6) + extraout_CL;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return;
  }
  if ((bool)in_CF) {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  else {
    *(char *)(unaff_EDI + 0x8513ac) =
         *(char *)(unaff_EDI + 0x8513ac) + (char)((uint)unaff_EBX >> 8) + in_CF;
  }
  LOCK();
  UNLOCK();
  return;
}

