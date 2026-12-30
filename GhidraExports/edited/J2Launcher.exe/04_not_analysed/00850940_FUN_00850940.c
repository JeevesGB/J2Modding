// FUN_00850940 at 00850940

/* WARNING: Instruction at (ram,0x008509e6) overlaps instruction at (ram,0x008509e2)
    */
/* WARNING: Removing unreachable block (ram,0x008509a5) */
/* WARNING: Removing unreachable block (ram,0x008509b0) */

undefined8 FUN_00850940(void)

{
  char *pcVar1;
  char extraout_CL;
  int iVar3;
  char in_CF;
  undefined8 uVar4;
  int iStack_8;
  undefined3 uVar2;
  
                    /* WARNING: Call to offcut address within same function */
  uVar4 = func_0x00850953();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  uVar2 = (undefined3)((ulonglong)uVar4 >> 8);
  in_CF = -in_CF;
  pcVar1 = (char *)CONCAT31(uVar2,in_CF);
  if (!SBORROW4(iVar3,1)) {
    *(char *)(iVar3 + 0x240481ec) = *(char *)(iVar3 + 0x240481ec) + extraout_CL;
    *pcVar1 = *pcVar1 + in_CF;
    pcVar1 = (char *)(CONCAT31(uVar2,in_CF) ^ 0x24);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    iStack_8 = iVar3 + -1;
  }
  LOCK();
  UNLOCK();
  return CONCAT44(iStack_8,pcVar1);
}

