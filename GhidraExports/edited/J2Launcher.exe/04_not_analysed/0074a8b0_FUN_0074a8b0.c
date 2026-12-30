// FUN_0074a8b0 at 0074a8b0

/* WARNING: Instruction at (ram,0x0074a8fa) overlaps instruction at (ram,0x0074a8f6)
    */

void FUN_0074a8b0(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int unaff_EDI;
  char *pcVar4;
  
                    /* WARNING: Call to offcut address within same function */
  func_0x0074a8c0();
  pcVar1 = (code *)swi(0x4d);
  iVar3 = (*pcVar1)();
  *(char *)(iVar3 + -0x7eff183f) = *(char *)(iVar3 + -0x7eff183f) + (char)iVar3;
  cVar2 = (char)iVar3 + '$';
  pcVar4 = (char *)CONCAT31((int3)((uint)iVar3 >> 8),cVar2);
  *pcVar4 = *pcVar4 + cVar2;
  *(char *)(unaff_EDI + -0x14a8dbc3) = *(char *)(unaff_EDI + -0x14a8dbc3) + cVar2;
  *(char *)(unaff_EDI + -0x7fbdb83) = *(char *)(unaff_EDI + -0x7fbdb83) + cVar2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

