// FUN_008cd6a0 at 008cd6a0

/* WARNING: Instruction at (ram,0x008cd707) overlaps instruction at (ram,0x008cd705)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x008cd705) */
/* WARNING: Removing unreachable block (ram,0x008cd70c) */

int __fastcall FUN_008cd6a0(int param_1)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return param_1 + 0x1c;
}

