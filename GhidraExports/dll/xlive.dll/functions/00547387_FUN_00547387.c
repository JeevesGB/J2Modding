// FUN_00547387 at 00547387

uint FUN_00547387(void)

{
  int iVar1;
  
  iVar1 = FUN_0054703b();
  if (iVar1 != 0) {
    iVar1 = FUN_005452c8();
    if (iVar1 != 0) {
      return *(uint *)(iVar1 + 8) >> 0x1d & 1;
    }
  }
  return 0;
}

