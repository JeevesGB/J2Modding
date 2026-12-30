// FUN_00501f2c at 00501f2c

void FUN_00501f2c(void)

{
  int iVar1;
  
  if (DAT_00a6e9dc != 0) {
    if (DAT_00a6e9b8 != 0) {
      FUN_004fedc3();
    }
    iVar1 = 300;
    do {
      iVar1 = iVar1 + -1;
      if (DAT_00a6e8b0 == 0) break;
      FUN_00500a56(0);
      Sleep(0x10);
    } while (iVar1 != 0);
    FUN_005010f1();
    FUN_004fe988();
    FUN_005588cb();
    FUN_0094a990();
    FUN_00910d83();
    FUN_0094d2fc();
    FUN_00948003();
    Ordinal_5006();
    FUN_0054514b(DAT_00a6e8d0);
    FUN_0054514b(DAT_00a6e8b4);
    DAT_00a6e9dc = 0;
    FUN_004fedfc();
    FUN_004feaf3();
    FUN_004fe9a0();
    Ordinal_5251(DAT_00a6e9a0);
    Ordinal_5251(DAT_00a6e8f0);
    Ordinal_5251(DAT_00a6e8f4);
  }
  return;
}

