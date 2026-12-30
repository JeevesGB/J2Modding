// FUN_004c941c at 004c941c

void FUN_004c941c(void)

{
  int in_EAX;
  int *piVar1;
  bool bVar2;
  int local_34 [4];
  int local_24 [4];
  int local_14 [4];
  
  piVar1 = (int *)(*(int *)(DAT_007a9548 + 0x178) + 0x16c);
  bVar2 = DAT_007a09f4 == 0;
  *(undefined4 *)(*piVar1 + 0xe4) = 0;
  *(undefined4 *)(*piVar1 + 0xe8) = 0;
  *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
  if (bVar2) {
    FUN_0040c436(local_14);
    FUN_0040c436(local_24);
  }
  else {
    if (DAT_007a09f8 != 0) {
      FUN_0040c436(local_34);
      FUN_0040c436(local_24);
      FUN_0040c436(local_14);
      FUN_005513a0(0,local_14,local_24,local_34,0,0);
      if (local_14[0] != 0) {
        FUN_0056e3b0(local_14[0]);
      }
      local_14[0] = local_34[0];
      if (local_24[0] != 0) {
        FUN_0056e3b0(local_24[0]);
        local_14[0] = local_34[0];
      }
      goto LAB_004c9579;
    }
    FUN_0040c436(local_14);
    FUN_0040c436(local_24);
  }
  FUN_0040c436(local_34);
  FUN_005513a0(0,local_34,local_24,local_14,0,0);
  if (local_34[0] != 0) {
    FUN_0056e3b0(local_34[0]);
  }
  if (local_24[0] != 0) {
    FUN_0056e3b0(local_24[0]);
  }
LAB_004c9579:
  if (local_14[0] != 0) {
    FUN_0056e3b0(local_14[0]);
  }
  return;
}

