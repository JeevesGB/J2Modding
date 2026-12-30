// FUN_00604950 at 00604950

undefined4 * FUN_00604950(void)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_007a0dcc == 0) {
    FUN_006049d0();
  }
  iVar2 = 0;
  uVar1 = DAT_007a0dc8;
  while( true ) {
    DAT_007a0dc8 = uVar1 + 1;
    if (0x11f < DAT_007a0dc8) {
      DAT_007a0dc8 = 0;
    }
    if ((&DAT_007afde4)[uVar1 * 7] == 0) break;
    iVar2 = iVar2 + 1;
    uVar1 = DAT_007a0dc8;
    if (0x11f < iVar2) {
      return (undefined4 *)0x0;
    }
  }
  (&DAT_007afde4)[uVar1 * 7] = 0;
  (&DAT_007afdf4)[uVar1 * 7] = 0;
  (&DAT_007afde8)[uVar1 * 7] = 0xc0000000;
  return &DAT_007afde0 + uVar1 * 7;
}

