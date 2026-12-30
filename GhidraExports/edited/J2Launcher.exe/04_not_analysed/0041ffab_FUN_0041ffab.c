// FUN_0041ffab at 0041ffab

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0041ffae) overlaps instruction at (ram,0x0041ffad)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0041ffa5) */
/* WARNING: Removing unreachable block (ram,0x0041ff94) */
/* WARNING: Removing unreachable block (ram,0x0041ff36) */
/* WARNING: Removing unreachable block (ram,0x0041ffd2) */

void __fastcall FUN_0041ffab(int param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int in_EAX;
  undefined4 unaff_EBX;
  undefined1 *unaff_EDI;
  bool in_OF;
  undefined6 uVar3;
  
  if (!in_OF) {
    *(char *)(in_EAX + -0x77) = *(char *)(in_EAX + -0x77) + (char)((uint)unaff_EBX >> 8);
    *(uint *)(param_1 >> 0x1f) = *(uint *)(param_1 >> 0x1f) >> 1;
    uVar2 = in((short)(param_1 >> 0x1f));
    *unaff_EDI = uVar2;
    return;
  }
  uVar3 = func_0xb08da408();
  LOCK();
  puVar1 = (undefined1 *)((int)uVar3 + -0x5b);
  uVar2 = *puVar1;
  *puVar1 = (char)uVar3;
  UNLOCK();
  out((short)((uint6)uVar3 >> 0x20),uVar2);
  if ((CONCAT31((int3)((uint6)uVar3 >> 8),uVar2) & 0x8aeebcbd) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

