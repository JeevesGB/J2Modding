// FUN_00823430 at 00823430

/* WARNING: Instruction at (ram,0x0082346d) overlaps instruction at (ram,0x00823469)
    */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_00823430(void)

{
  byte bVar1;
  uint uVar3;
  void *pvVar4;
  int extraout_ECX;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  byte in_CF;
  undefined1 in_ZF;
  char in_SF;
  char in_OF;
  byte *pbVar2;
  
  while( true ) {
    uVar3 = FUN_00823442();
    if ((bool)in_ZF || in_OF != in_SF) {
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      return uVar3 + 0xb005d7d + (uint)in_CF;
    }
    pvVar4 = (void *)(extraout_ECX + -1);
    if (pvVar4 == (void *)0x0 || (bool)in_ZF == false) break;
    bVar1 = (char)uVar3 + (char)((uint)pvVar4 >> 8);
    pbVar2 = (byte *)CONCAT31((int3)(uVar3 >> 8),bVar1);
    *pbVar2 = *pbVar2 | bVar1;
    in_CF = CARRY1(*pbVar2,bVar1);
    in_OF = SCARRY1(*pbVar2,bVar1);
    *pbVar2 = *pbVar2 + bVar1;
    in_SF = (char)*pbVar2 < '\0';
    in_ZF = *pbVar2 == 0;
  }
  *(int *)(unaff_EBX + -0x3eecd674) = *(int *)(unaff_EBX + -0x3eecd674) + -1;
  ExceptionList = pvVar4;
  *unaff_EBP = unaff_EBP[1];
  unaff_EBP[1] = 0x350008c2;
  return uVar3 | 0x243c8b00;
}

