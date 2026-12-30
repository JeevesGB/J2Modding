// FUN_00619f50 at 00619f50

undefined4 FUN_00619f50(void)

{
  char cVar1;
  int unaff_ESI;
  
  FUN_00619910();
  if (*(int *)(unaff_ESI + 8) == 0) {
    FUN_00619650("no buffer loaded getting CurrrentChar");
  }
  if (((*(int *)(unaff_ESI + 8) != 0) &&
      (*(char **)(unaff_ESI + 4) < (char *)(*(int *)(unaff_ESI + 0x10) + *(int *)(unaff_ESI + 8))))
     && (((cVar1 = **(char **)(unaff_ESI + 4), '/' < cVar1 && (cVar1 < ':')) || (cVar1 == '-')))) {
    return 1;
  }
  return 0;
}

