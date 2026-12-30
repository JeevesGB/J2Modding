// FUN_004dde7e at 004dde7e

int FUN_004dde7e(void)

{
  int iVar1;
  
  if (DAT_00a6d3c8 == (undefined4 *)0x0) {
    DAT_00a6d3c8 = (undefined4 *)FUN_00543191(0x2c);
    if (DAT_00a6d3c8 == (undefined4 *)0x0) {
      DAT_00a6d3c8 = (undefined4 *)0x0;
    }
    else {
      *DAT_00a6d3c8 = 0;
      DAT_00a6d3c8[1] = 0;
      DAT_00a6d3c8[2] = 0;
      DAT_00a6d3c8[3] = 0;
      DAT_00a6d3c8[10] = 0;
    }
    if (DAT_00a6d3c8 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_004ddde8();
      if (iVar1 == 0) {
        InterlockedIncrement((LONG *)&DAT_00a6d3cc);
      }
      else {
        if (DAT_00a6d3c8 != (undefined4 *)0x0) {
          FUN_004ddd1e(1);
        }
        DAT_00a6d3c8 = (undefined4 *)0x0;
      }
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_00a6d3cc);
    iVar1 = 0;
  }
  return iVar1;
}

