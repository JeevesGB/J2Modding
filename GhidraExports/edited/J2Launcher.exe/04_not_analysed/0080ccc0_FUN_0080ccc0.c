// FUN_0080ccc0 at 0080ccc0

/* WARNING: Instruction at (ram,0x0080cd0e) overlaps instruction at (ram,0x0080cd0a)
    */

char * FUN_0080ccc0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  byte bVar6;
  int extraout_ECX;
  int iVar5;
  int extraout_ECX_00;
  char extraout_DL;
  char cVar7;
  byte bVar8;
  undefined4 unaff_EBX;
  int unaff_ESI;
  byte in_CF;
  float10 extraout_ST0;
  undefined8 uVar9;
  char *pcVar4;
  
  if (!(bool)in_CF) {
                    /* WARNING: Call to offcut address within same function */
    uVar3 = func_0x0080ccd8();
    *(longlong *)(extraout_ECX + unaff_ESI * 2) = (longlong)extraout_ST0;
    iVar5 = CONCAT22((short)((uint)extraout_ECX >> 0x10),
                     CONCAT11((char)((uint)extraout_ECX >> 8) + (char)((uint)unaff_EBX >> 8),
                              (char)extraout_ECX));
    *(undefined4 *)(&DAT_00452404 + iVar5) = *(undefined4 *)(&DAT_00452404 + iVar5);
    pcVar4 = (char *)(iVar5 + -0x75);
    *pcVar4 = *pcVar4 + extraout_DL;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return (char *)(uVar3 & 0xffffff04);
  }
                    /* WARNING: Call to offcut address within same function */
  uVar9 = func_0x0080ce48();
  piVar1 = (int *)(extraout_ECX_00 + (int)((ulonglong)uVar9 >> 0x20) * 2);
  *piVar1 = *piVar1 + (int)uVar9 + (uint)in_CF;
  bVar6 = (byte)((uint)extraout_ECX_00 >> 8);
  bVar8 = (byte)((ulonglong)uVar9 >> 0x28);
  cVar7 = (char)((ulonglong)uVar9 >> 0x20);
  cVar2 = (cVar7 - (&DAT_00462404)[extraout_ECX_00]) - CARRY1(bVar8,bVar6);
  pcVar4 = (char *)CONCAT31((int3)(CONCAT22((short)((ulonglong)uVar9 >> 0x30),
                                            CONCAT11(bVar8 + bVar6,cVar7)) >> 8),cVar2);
  *pcVar4 = *pcVar4 + cVar2;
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
  return pcVar4;
}

