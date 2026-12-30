// FUN_00807350 at 00807350

/* WARNING: Instruction at (ram,0x00807396) overlaps instruction at (ram,0x00807392)
    */

longlong FUN_00807350(void)

{
  ushort *puVar1;
  char *pcVar2;
  ushort unaff_BP;
  byte in_CF;
  bool in_PF;
  undefined1 in_SF;
  longlong lVar3;
  
  if (!in_PF) {
    lVar3 = FUN_0080748b();
    puVar1 = (ushort *)((int)&PTR_DAT_005d4338 + (int)lVar3);
    *puVar1 = *puVar1 + (ushort)in_CF * ((unaff_BP & 3) - (*puVar1 & 3));
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return lVar3;
  }
                    /* WARNING: Call to offcut address within same function */
  pcVar2 = (char *)func_0x00807369();
  if (!(bool)in_SF) {
    *pcVar2 = *pcVar2 + (char)pcVar2;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return (longlong)(int)pcVar2;
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (longlong)(int)pcVar2;
}

