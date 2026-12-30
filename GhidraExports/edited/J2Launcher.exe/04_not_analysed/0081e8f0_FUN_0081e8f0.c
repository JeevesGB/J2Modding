// FUN_0081e8f0 at 0081e8f0

/* WARNING: Instruction at (ram,0x0081e92f) overlaps instruction at (ram,0x0081e92b)
    */

ulonglong FUN_0081e8f0(void)

{
  char *pcVar1;
  int unaff_EBX;
  ulonglong uVar2;
  
                    /* WARNING: Call to offcut address within same function */
  uVar2 = func_0x0081e904();
  *(char *)(unaff_EBX + 0x481d23d) = *(char *)(unaff_EBX + 0x481d23d) + (char)uVar2;
  pcVar1 = (char *)((uint)uVar2 & 0xffffff3b);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar2 & 0xffffffffffffff3b ^ 0x24;
}

