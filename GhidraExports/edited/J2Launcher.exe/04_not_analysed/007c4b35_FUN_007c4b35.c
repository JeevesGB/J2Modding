// FUN_007c4b35 at 007c4b35

void FUN_007c4b35(void)

{
  void *_Memory;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *puVar1;
  
  FUN_005d811c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00c8ddc4;
  puVar1 = (undefined4 *)extraout_ECX[2];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 != (undefined4 *)extraout_ECX[3]) {
    do {
      _Memory = (void *)*puVar1;
      if (_Memory != (void *)0x0) {
        FUN_007c4aff();
        _free(_Memory);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)extraout_ECX[3]);
  }
  FUN_005850dc();
  FUN_005850dc();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

