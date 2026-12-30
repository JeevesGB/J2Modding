// Ordinal_5006 at 00501cf4

int Ordinal_5006(void)

{
  int iVar1;
  int iVar2;
  
                    /* 0x101cf4  5006   */
  iVar1 = FUN_005388b3(3);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((DAT_00a6e2d0 == (int *)0x0) && (DAT_00a6e2d8 == (int *)0x0)) {
    return -0x7fff0001;
  }
  FUN_00545431(1);
  if (DAT_00a6e9d8 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0050104f(1,0);
  }
  FUN_004fe988();
  if (DAT_00a62a94 != 0) {
    FUN_0091ba4a(DAT_00a62a94);
    DAT_00a62a94 = 0;
  }
  if ((DAT_00a6e9c0 != (int *)0x0) &&
     ((**(code **)(*DAT_00a6e9c0 + 4))(), DAT_00a6e9c0 != (int *)0x0)) {
    (**(code **)*DAT_00a6e9c0)(1);
    DAT_00a6e9c0 = (int *)0x0;
  }
  if (DAT_00a6e308 != (int *)0x0) {
    (**(code **)(*DAT_00a6e308 + 4))();
  }
  if (DAT_00a6e8d8 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_00920226(DAT_00a6e8d8);
    DAT_00a6e8d8 = 0;
    if (-1 < iVar1) {
      iVar1 = iVar2;
    }
  }
  if (DAT_00a6e2d0 != (int *)0x0) {
    FUN_005566ee();
  }
  if (DAT_00a6e1f4 == 0) {
    FUN_00501cd4();
  }
  FUN_009200c8();
  FUN_00558e97();
  if (DAT_00a6e2e4 != (int *)0x0) {
    (**(code **)(*DAT_00a6e2e4 + 4))(DAT_00a6e2e4);
    DAT_00a6e2e4 = (int *)0x0;
  }
  if (DAT_00a6e2e8 != (int *)0x0) {
    (**(code **)(*DAT_00a6e2e8 + 4))(DAT_00a6e2e8);
    DAT_00a6e2e8 = (int *)0x0;
  }
  if (DAT_00a6e2d0 != (int *)0x0) {
    (**(code **)(*DAT_00a6e2d0 + 8))(DAT_00a6e2d0);
    DAT_00a6e2d0 = (int *)0x0;
  }
  if (DAT_00a6e2e0 == (int *)0x0) {
    if (DAT_00a6e2d8 == (int *)0x0) goto LAB_00501e58;
    (**(code **)(*DAT_00a6e2d8 + 8))(DAT_00a6e2d8);
  }
  else {
    (**(code **)(*DAT_00a6e2e0 + 8))(DAT_00a6e2e0);
    DAT_00a6e2e0 = (int *)0x0;
    if (DAT_00a6e2d8 == (int *)0x0) goto LAB_00501e58;
    (**(code **)(*DAT_00a6e2d8 + 8))(DAT_00a6e2d8);
    FUN_00873446(DAT_00a6e2d8);
  }
  DAT_00a6e2d8 = (int *)0x0;
LAB_00501e58:
  FUN_004fe9a0();
  FUN_00545431(0xffffffff);
  return iVar1;
}

