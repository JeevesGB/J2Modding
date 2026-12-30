// FUN_0085f610 at 0085f610

/* WARNING: Control flow encountered bad instruction data */

void FUN_0085f610(void)

{
  byte bVar1;
  char *unaff_EBP;
  byte in_CF;
  
  bVar1 = FUN_0085f622();
  *unaff_EBP = (*unaff_EBP + 'S') - (0x83 < bVar1 || CARRY1(bVar1 + 0x7c,in_CF));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

