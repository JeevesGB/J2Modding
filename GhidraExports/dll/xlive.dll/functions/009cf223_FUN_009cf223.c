// FUN_009cf223 at 009cf223

bool FUN_009cf223(undefined1 param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int extraout_ECX;
  
  if (param_2 != (short *)0x0) {
    do {
      sVar1 = *param_2;
      param_2 = param_2 + 1;
    } while (sVar1 != 0);
  }
  iVar2 = FUN_009cf0e7(param_1);
  return extraout_ECX == iVar2;
}

