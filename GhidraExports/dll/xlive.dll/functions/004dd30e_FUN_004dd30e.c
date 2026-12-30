// FUN_004dd30e at 004dd30e

int FUN_004dd30e(void)

{
  int iVar1;
  
  if (DAT_00a6d3a4 == (undefined4 *)0x0) {
    DAT_00a6d3a4 = (undefined4 *)FUN_00543191(0x2c);
    if (DAT_00a6d3a4 == (undefined4 *)0x0) {
      DAT_00a6d3a4 = (undefined4 *)0x0;
    }
    else {
      *DAT_00a6d3a4 = 0;
      DAT_00a6d3a4[1] = 0;
      DAT_00a6d3a4[2] = 0;
      DAT_00a6d3a4[3] = 0;
      DAT_00a6d3a4[10] = 0;
    }
    if (DAT_00a6d3a4 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_004dd278();
      if (iVar1 == 0) {
        InterlockedIncrement((LONG *)&DAT_00a6d3a8);
      }
      else {
        if (DAT_00a6d3a4 != (undefined4 *)0x0) {
          FUN_004dd1c5(1);
        }
        DAT_00a6d3a4 = (undefined4 *)0x0;
      }
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_00a6d3a8);
    iVar1 = 0;
  }
  return iVar1;
}

