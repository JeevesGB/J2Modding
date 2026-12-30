// FUN_00500118 at 00500118

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00500118(void)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_00a6e9c0 + 8);
  FUN_004ffe1e(uVar1);
  FUN_00939bdd(uVar1,0xffffffff);
  if (DAT_00a62a94 != 0) {
    FUN_0091ba4a(DAT_00a62a94);
    DAT_00a62a94 = 0;
  }
  FUN_0091c00e(0,_DAT_00a62a90,0,0,&DAT_00a62a94);
  return 0;
}

