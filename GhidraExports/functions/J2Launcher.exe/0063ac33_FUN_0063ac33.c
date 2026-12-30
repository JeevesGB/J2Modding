// FUN_0063ac33 at 0063ac33

/* WARNING: Instruction at (ram,0x0063ac74) overlaps instruction at (ram,0x0063ac70)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */

ulonglong FUN_0063ac33(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined3 uVar5;
  char *pcVar4;
  byte bVar6;
  byte extraout_CL;
  uint uVar7;
  byte bVar8;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  uint unaff_ESI;
  int *unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar9;
  undefined4 in_stack_0000001c;
  
                    /* WARNING: Call to offcut address within same function */
  uVar9 = func_0x0063ac45();
  uVar7 = (uint)(uVar9 >> 0x20);
  bVar2 = (byte)uVar9;
  uVar5 = (undefined3)(uVar9 >> 8);
  if ((POPCOUNT((int)uVar9 - *unaff_EDI & 0xff) & 1U) != 0) {
    uVar1 = in((short)(uVar9 >> 0x20));
    *(undefined1 *)(unaff_EDI + 1) = uVar1;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return uVar9 & 0xffffffffffffff04;
  }
  bVar8 = (byte)((uint)unaff_EBX >> 8);
  cVar3 = bVar2 + bVar8;
  if ((POPCOUNT(cVar3) & 1U) != 0) {
    bVar6 = extraout_CL;
    if ((in_TF & 1) != 0) {
      bVar6 = 0xbe;
    }
    DAT_00e5c19d = DAT_00e5c19d << (bVar6 & 0x1f) | uVar7 >> 0x20 - (bVar6 & 0x1f);
    if ((unaff_ESI ^ 0x8c164) < 0x8c1ee) {
      *unaff_EBP = in_stack_0000001c;
      LOCK();
      *unaff_EBP = unaff_EBP[1];
      UNLOCK();
      unaff_EBP[1] = 0x670004c2;
      return CONCAT44(uVar7,(uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar2,bVar8) * 0x800 |
                            (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                            (uint)(cVar3 < '\0') * 0x80 | (uint)(cVar3 == '\0') * 0x40 |
                            (uint)(in_AF & 1) * 0x10 | (uint)CARRY1(bVar2,bVar8) |
                            (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                            (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
    }
    uVar9 = (*(code *)0x0)();
    return uVar9;
  }
  cVar3 = cVar3 + '$';
  pcVar4 = (char *)CONCAT31(uVar5,cVar3);
  *pcVar4 = *pcVar4 + cVar3;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (ulonglong)CONCAT31(uVar5,cVar3) ^ 0x24;
}

