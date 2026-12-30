// FUN_004c7b98 at 004c7b98

undefined4 FUN_004c7b98(void)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  int local_3c [4];
  int local_2c [4];
  int local_1c [4];
  undefined4 *local_c;
  int local_8;
  
  FUN_004010a1();
  if ((DAT_007a9548 == 0) || (unaff_EDI == 0)) {
LAB_004c7d58:
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
    return 0;
  }
  iVar1 = *(int *)(DAT_007a9548 + 0x46c);
  *(int *)(DAT_007a9548 + 0x46c) = 0;
  iVar2 = DAT_007a08e8;
  if (iVar1 == 1) {
    FUN_004c7ae9();
    goto LAB_004c7d43;
  }
  if (iVar1 == 2) {
    *(undefined4 *)(unaff_EDI + 0xbc) = 1;
    FUN_0040c436(local_1c);
    FUN_0040c436(local_2c);
LAB_004c7cf1:
    FUN_0040c436(local_3c);
    FUN_005513a0(2,local_3c,local_2c,local_1c,0,0);
    if (local_3c[0] != 0) {
      FUN_0056e3b0(local_3c[0]);
    }
    if (local_2c[0] != 0) {
      FUN_0056e3b0(local_2c[0]);
    }
  }
  else {
    if (iVar1 == 3) {
      *(undefined4 *)(unaff_EDI + 0xbc) = 1;
      FUN_0040c436(local_1c);
      FUN_0040c436(local_2c);
      goto LAB_004c7cf1;
    }
    if (iVar1 != 4) goto LAB_004c7d58;
    *(undefined4 *)(unaff_EDI + 0xbc) = 1;
    if (*(int *)(iVar2 + 0x434) != 0) {
      FUN_005201a1();
    }
    FUN_0040c436(local_3c);
    FUN_0040c436(local_2c);
    FUN_0040c436(local_1c);
    FUN_005513a0(2,local_1c,local_2c,local_3c,0,0);
    if (local_1c[0] != 0) {
      FUN_0056e3b0(local_1c[0]);
    }
    local_1c[0] = local_3c[0];
    if (local_2c[0] != 0) {
      FUN_0056e3b0(local_2c[0]);
      local_1c[0] = local_3c[0];
    }
  }
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
LAB_004c7d43:
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return 1;
}

