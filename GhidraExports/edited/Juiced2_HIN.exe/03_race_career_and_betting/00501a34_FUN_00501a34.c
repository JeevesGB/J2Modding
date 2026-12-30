// FUN_00501a34 at 00501a34

undefined4 FUN_00501a34(void)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  piVar1 = (int *)FUN_005169e2();
  if (((piVar1[1] - *piVar1 & 0xfffffffcU) == 0) &&
     (iVar2 = FUN_00516b31(-1), *(int *)(iVar2 + 0x14) < 0x4e21)) {
    FUN_004010f2();
    FUN_0040c436(local_38);
    FUN_00516b31(-1);
    FUN_0051a26e(extraout_ECX);
    FUN_0040c3eb(local_28);
    FUN_0040c3eb(local_18);
    FUN_005513a0(2,local_38,local_18,local_28,0,0);
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
    if (local_28[0] != 0) {
      FUN_0056e3b0(local_28[0]);
    }
    FUN_005520a0(0,0);
    if (local_38[0] != 0) {
      FUN_0056e3b0(local_38[0]);
    }
    return 1;
  }
  return 0;
}

