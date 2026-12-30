// FUN_007c3e65 at 007c3e65

void FUN_007c3e65(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 7;
  do {
    pcVar1 = (char *)(param_1 + iVar2);
    *pcVar1 = *pcVar1 + '\x01';
    if (*pcVar1 != '\0') {
      return;
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}

