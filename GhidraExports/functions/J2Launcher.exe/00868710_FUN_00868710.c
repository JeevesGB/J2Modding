// FUN_00868710 at 00868710

/* WARNING: Instruction at (ram,0x008687be) overlaps instruction at (ram,0x008687ba)
    */

undefined4 FUN_00868710(void)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  int extraout_ECX;
  int iVar4;
  uint unaff_EBX;
  int unaff_EBP;
  char in_CF;
  byte in_TF;
  undefined8 uVar5;
  undefined4 in_stack_00000001;
  
                    /* WARNING: Call to offcut address within same function */
  uVar5 = func_0x00868720();
  *(char *)(unaff_EBX + 0x481ffe7) = (*(char *)(unaff_EBX + 0x481ffe7) - (char)uVar5) - in_CF;
  pcVar2 = (char *)((uint)uVar5 & 0xffffffab);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar2[-0x75] = pcVar2[-0x75] + (char)((ulonglong)uVar5 >> 0x20);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  iVar4 = extraout_ECX;
  if ((in_TF & 1) != 0) {
    iVar4 = 0x7be;
  }
  bVar3 = (byte)iVar4;
  *(uint *)(unaff_EBP + 0x247c8958) =
       *(uint *)(unaff_EBP + 0x247c8958) << (bVar3 & 0x1f) | unaff_EBX >> 0x20 - (bVar3 & 0x1f);
  *(byte *)(iVar4 + -0x78ebdbac) = *(byte *)(iVar4 + -0x78ebdbac) | bVar3;
  pbVar1 = (byte *)(unaff_EBX + 0x9014247c);
  *pbVar1 = *pbVar1 >> (bVar3 & 7) | *pbVar1 << 8 - (bVar3 & 7);
  LOCK();
  UNLOCK();
  return in_stack_00000001;
}

