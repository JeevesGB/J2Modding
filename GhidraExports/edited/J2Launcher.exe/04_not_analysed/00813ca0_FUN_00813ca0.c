// FUN_00813ca0 at 00813ca0

/* WARNING: Instruction at (ram,0x00813ce9) overlaps instruction at (ram,0x00813ce5)
    */
/* WARNING: Unable to track spacebase fully for stack */

char * FUN_00813ca0(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined3 uVar5;
  int extraout_ECX;
  char unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 in_SF;
  undefined8 uVar6;
  undefined4 *unaff_retaddr;
  char *pcVar4;
  
                    /* WARNING: Call to offcut address within same function */
  uVar6 = func_0x00813cb3();
  uVar5 = (undefined3)((ulonglong)uVar6 >> 8);
  cVar3 = in(0x19);
  pcVar4 = (char *)CONCAT31(uVar5,cVar3);
  if (!(bool)in_SF) {
    *(char *)(unaff_ESI + 0x13) = *(char *)(unaff_ESI + 0x13) + unaff_BL;
    pcVar4 = (char *)((int)&PTR_DAT_00472404 + extraout_ECX);
    *pcVar4 = *pcVar4 + (char)pcVar4;
    unaff_retaddr[-1] = (int)((ulonglong)uVar6 >> 0x20);
    LOCK();
    unaff_retaddr[-1] = *unaff_retaddr;
    UNLOCK();
    unaff_retaddr[-1] = unaff_retaddr[-1] + -0x45;
    unaff_retaddr[-2] = unaff_EBP;
    LOCK();
    unaff_retaddr[-2] = unaff_retaddr[-1];
    UNLOCK();
    LOCK();
    piVar1 = (int *)unaff_retaddr[-2];
    unaff_retaddr[-2] = unaff_ESI;
    UNLOCK();
    LOCK();
    unaff_retaddr[-2] = *piVar1 + 0x8c0;
    UNLOCK();
    unaff_retaddr[-1] = 0x690004c2;
    return pcVar4;
  }
  (&DAT_39240481)[unaff_EBP] = (&DAT_39240481)[unaff_EBP] + (char)((ulonglong)uVar6 >> 8);
  *pcVar4 = *pcVar4 + cVar3;
  *(char *)(unaff_EDI + -0x78acdbe4) = *(char *)(unaff_EDI + -0x78acdbe4) + cVar3;
  piVar2 = (int *)*unaff_retaddr;
  *piVar2 = *piVar2 + -0x38;
  piVar2[-1] = *piVar2;
  LOCK();
  piVar1 = (int *)piVar2[-1];
  piVar2[-1] = CONCAT31(uVar5,cVar3) & 0xffffff04;
  UNLOCK();
  LOCK();
  pcVar4 = (char *)piVar2[-1];
  piVar2[-1] = *piVar1 + 0x266e;
  UNLOCK();
  *piVar2 = -0x5bfffb3e;
  return pcVar4;
}

