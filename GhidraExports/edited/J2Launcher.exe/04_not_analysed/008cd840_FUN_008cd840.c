// FUN_008cd840 at 008cd840

/* WARNING: Instruction at (ram,0x008cd8b8) overlaps instruction at (ram,0x008cd8b4)
    */
/* WARNING: Removing unreachable block (ram,0x008cd891) */

void __fastcall FUN_008cd840(int param_1)

{
  undefined1 auStack_24 [20];
  
  if (&stack0x00000000 != (undefined1 *)0x0 &&
      SCARRY4((int)auStack_24,0x24) == (int)&stack0x00000000 < 0) {
    *(undefined1 *)(param_1 + 0x2d) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x2d) = 0;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

