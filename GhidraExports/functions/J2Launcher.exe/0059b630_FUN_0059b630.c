// FUN_0059b630 at 0059b630

/* WARNING: Instruction at (ram,0x0059b67c) overlaps instruction at (ram,0x0059b678)
    */

uint FUN_0059b630(void)

{
  uint uVar1;
  undefined1 extraout_CH;
  uint extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  byte in_AF;
  undefined1 in_ZF;
  char in_SF;
  char in_OF;
  undefined8 uVar2;
  
  uVar2 = FUN_0059b644();
  (&DAT_005d485d)[(int)((ulonglong)uVar2 >> 0x20) * 4 + unaff_EBX] = extraout_CH;
  in_AF = 9 < ((byte)uVar2 & 0xf) | in_AF;
  uVar1 = CONCAT31((int3)((ulonglong)uVar2 >> 8),(byte)uVar2 + in_AF * -6) & 0xffffff0f;
  if ((bool)in_ZF || in_OF != in_SF) {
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
    LOCK();
    UNLOCK();
    return CONCAT22((short)(uVar1 >> 0x10),
                    CONCAT11((char)((ulonglong)uVar2 >> 8) - in_AF,(char)uVar1));
  }
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  *(undefined ***)(unaff_EBP + -0x50) = &PTR_FUN_00c6da78;
  FUN_0059b72a(unaff_EBP + -0x50);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return extraout_ECX | 0x7e;
}

