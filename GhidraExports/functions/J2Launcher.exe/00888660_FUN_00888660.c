// FUN_00888660 at 00888660

/* WARNING: Instruction at (ram,0x008886a6) overlaps instruction at (ram,0x008886a2)
    */

undefined4 FUN_00888660(undefined8 param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *extraout_ECX;
  char extraout_DL;
  int unaff_EDI;
  undefined1 in_ZF;
  char in_SF;
  char in_OF;
  
                    /* WARNING: Call to offcut address within same function */
  uVar1 = func_0x00888672();
  if ((bool)in_ZF || in_OF != in_SF) {
    pcVar2 = (char *)((uVar1 | 0x481) & 0xffffff42);
    *pcVar2 = *pcVar2 + (char)pcVar2;
    pcVar2[-0x75] = pcVar2[-0x75] + extraout_DL;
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
    return param_1._1_4_;
  }
  *extraout_ECX = 0xb9;
  *(int *)(unaff_EDI + 0x298c8ded) = *(int *)(unaff_EDI + 0x298c8ded) + 1;
  (**(code **)(uVar1 + 0x18))();
  uVar3 = FUN_0082a0d3();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  return uVar3;
}

