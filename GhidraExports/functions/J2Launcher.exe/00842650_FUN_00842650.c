// FUN_00842650 at 00842650

/* WARNING: Instruction at (ram,0x00842701) overlaps instruction at (ram,0x008426fd)
    */

char FUN_00842650(void)

{
  byte bVar1;
  char *extraout_ECX;
  uint unaff_EBX;
  int unaff_ESI;
  undefined8 uVar2;
  
  uVar2 = FUN_00842662();
  *extraout_ECX = *extraout_ECX + (char)((ulonglong)uVar2 >> 0x20);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  bVar1 = (byte)extraout_ECX & 0x1f;
  *(uint *)(unaff_ESI + 0x244c8b58) =
       *(uint *)(unaff_ESI + 0x244c8b58) << bVar1 | unaff_EBX >> 0x20 - bVar1;
  *(char *)(unaff_EBX + 0x9010246c) = *(char *)(unaff_EBX + 0x9010246c) + (byte)extraout_ECX;
  LOCK();
  UNLOCK();
  return ((byte)uVar2 | 3) + (char)((ulonglong)uVar2 >> 8) * -0x3f;
}

