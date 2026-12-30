// FUN_004e4dc3 at 004e4dc3

void FUN_004e4dc3(void)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x244);
  if (pvVar1 != (void *)0x0) {
    *(void **)pvVar1 = pvVar1;
  }
  if ((undefined4 *)((int)pvVar1 + 4) != (undefined4 *)0x0) {
    *(undefined4 *)((int)pvVar1 + 4) = pvVar1;
  }
  return;
}

