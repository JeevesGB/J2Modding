// FUN_0072e8d0 at 0072e8d0

/* WARNING: Instruction at (ram,0x0072e910) overlaps instruction at (ram,0x0072e90c)
    */

void FUN_0072e8d0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined2 in_CS;
  undefined4 in_stack_fffffff8;
  undefined2 uVar4;
  char *pcVar3;
  
  uVar4 = (undefined2)((uint)in_stack_fffffff8 >> 0x10);
                    /* WARNING: Call to offcut address within same function */
  func_0x0072e8e2();
  uVar2 = func_0x3c005d4b(CONCAT22(uVar4,in_CS),extraout_ECX);
  cVar1 = (char)uVar2 + '$';
  pcVar3 = (char *)CONCAT31((int3)((uint)uVar2 >> 8),cVar1);
  *pcVar3 = *pcVar3 + cVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

