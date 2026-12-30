// FUN_004143c3 at 004143c3

/* WARNING: Control flow encountered bad instruction data */

void FUN_004143c3(void)

{
  char *pcVar1;
  char cVar2;
  uint *in_EAX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_EBP + 0x1b + unaff_ESI * 8);
  cVar2 = (char)((uint)in_EAX >> 8);
  *pcVar1 = *pcVar1 + cVar2;
  *in_EAX = *in_EAX | (uint)in_EAX;
  *(char *)(unaff_ESI + -0xd) = *(char *)(unaff_ESI + -0xd) + (char)in_EAX;
  pcVar1 = (char *)(unaff_EDI + unaff_EBP + 0x31);
  *pcVar1 = *pcVar1 + cVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

