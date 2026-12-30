// thunk_FUN_009bb072 at 009bb05a

int thunk_FUN_009bb072(void)

{
  char cVar1;
  int iVar2;
  int extraout_ECX;
  
  do {
    iVar2 = FUN_009bae86(0);
    if (iVar2 < 0) {
      return iVar2;
    }
    cVar1 = *(char *)(extraout_ECX + 0x414);
  } while ((((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\n')) || (cVar1 == '\r'));
  *(undefined4 *)(extraout_ECX + 0x410) = 1;
  return 0;
}

