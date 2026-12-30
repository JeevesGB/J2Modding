// FUN_00817940 at 00817940

/* WARNING: Instruction at (ram,0x00817982) overlaps instruction at (ram,0x0081797e)
    */

void FUN_00817940(void)

{
  char cVar1;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  cVar1 = FUN_00817954();
  *unaff_EDI = *unaff_ESI;
  unaff_ESI[1] = unaff_ESI[1] - cVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

