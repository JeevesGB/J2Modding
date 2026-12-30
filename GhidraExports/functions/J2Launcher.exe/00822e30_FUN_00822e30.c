// FUN_00822e30 at 00822e30

/* WARNING: Instruction at (ram,0x00822e78) overlaps instruction at (ram,0x00822e74)
    */

undefined4 FUN_00822e30(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int extraout_ECX;
  char extraout_DL;
  undefined1 in_CF;
  undefined1 in_ZF;
  undefined4 uStack00000005;
  char *pcVar4;
  
  uStack00000005 = (undefined4)((ulonglong)param_1 >> 8);
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x00822e42();
  if (!(bool)in_CF && !(bool)in_ZF) {
    *(char *)(extraout_ECX + -0x7f) = *(char *)(extraout_ECX + -0x7f) + (char)uVar3 + -0x53;
    cVar2 = (char)uVar3 + -0x2f;
    pcVar4 = (char *)CONCAT31((int3)((uint)uVar3 >> 8),cVar2);
    *pcVar4 = *pcVar4 + cVar2;
    pcVar4[-0x75] = pcVar4[-0x75] + extraout_DL;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return uStack00000005;
  }
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}

