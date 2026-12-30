// FUN_009bb244 at 009bb244

int __fastcall FUN_009bb244(int param_1)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = FUN_009bae86(0);
  if (-1 < iVar4) {
    cVar2 = *(char *)(param_1 + 0x414);
    if ((cVar2 != '\"') && (cVar2 != '\'')) {
      return -0x7ff8fff5;
    }
    while (iVar4 = FUN_009bae86(0), -1 < iVar4) {
      cVar3 = *(char *)(param_1 + 0x414);
      if (cVar3 == cVar2) {
        return 0;
      }
      if (cVar3 == '&') {
        *(undefined4 *)(param_1 + 0x410) = 1;
        iVar4 = FUN_009bb08b();
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else if (cVar3 == '<') {
        return -0x7ff8fff5;
      }
      piVar1 = (int *)(param_1 + 0x40c);
      if ((undefined1 *)0x3ff < (undefined1 *)*piVar1 + (-8 - param_1)) {
        return -0x7ff8fff5;
      }
      *(undefined1 *)*piVar1 = *(undefined1 *)(param_1 + 0x414);
      *piVar1 = *piVar1 + 1;
    }
  }
  return iVar4;
}

