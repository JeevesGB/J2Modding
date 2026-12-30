// __purecall at 006b9536

/* Library Function - Single Match
    __purecall
   
   Library: Visual Studio 2005 Release */

void __purecall(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_006c00c9(DAT_00797ae4);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  FUN_006c17cc(0x19);
  __set_abort_behavior(0,1);
                    /* WARNING: Subroutine does not return */
  _abort();
}

