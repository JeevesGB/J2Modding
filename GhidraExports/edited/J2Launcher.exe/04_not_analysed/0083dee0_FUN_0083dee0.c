// FUN_0083dee0 at 0083dee0

/* WARNING: Instruction at (ram,0x0083df26) overlaps instruction at (ram,0x0083df22)
    */

char * FUN_0083dee0(void)

{
  int iVar1;
  char *pcVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int unaff_EDI;
  char in_ZF;
  bool in_SF;
  
  if (in_SF) {
                    /* WARNING: Call to offcut address within same function */
    iVar1 = func_0x0083def7();
    *(int *)(iVar1 + 0x72) = *(int *)(iVar1 + 0x72) - unaff_EDI;
    pcVar2 = *(char **)(extraout_ECX + 0x3e2404);
    *pcVar2 = *pcVar2 + (char)pcVar2;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return pcVar2;
  }
  pcVar2 = (char *)FUN_0083dfff();
  if (extraout_ECX_00 == 1 || in_ZF != '\0') {
    return pcVar2;
  }
  return pcVar2;
}

