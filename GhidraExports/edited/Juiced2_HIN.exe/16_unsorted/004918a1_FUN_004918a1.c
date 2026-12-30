// FUN_004918a1 at 004918a1

void FUN_004918a1(void)

{
  void *unaff_EDI;
  ulonglong uVar1;
  int iStack00000004;
  
  uVar1 = FUN_006bc496();
  iStack00000004 = (int)uVar1;
  if (iStack00000004 == (*(int *)((int)unaff_EDI + 0x144) - *(int *)((int)unaff_EDI + 0x140)) / 0x70
     ) {
    iStack00000004 = 0;
  }
  FUN_00418b74(unaff_EDI,iStack00000004);
  return;
}

