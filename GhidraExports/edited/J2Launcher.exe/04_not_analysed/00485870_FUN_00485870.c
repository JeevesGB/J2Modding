// FUN_00485870 at 00485870

/* WARNING: Instruction at (ram,0x004858d1) overlaps instruction at (ram,0x004858ce)
    */
/* WARNING: Removing unreachable block (ram,0x00485922) */
/* WARNING: Removing unreachable block (ram,0x0048592c) */
/* WARNING: Removing unreachable block (ram,0x0048592b) */

void FUN_00485870(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  LOCK();
  UNLOCK();
  iVar1 = (*DAT_009e878c)(param_1,0,param_2);
  if (iVar1 == 0) {
    return;
  }
  return;
}

