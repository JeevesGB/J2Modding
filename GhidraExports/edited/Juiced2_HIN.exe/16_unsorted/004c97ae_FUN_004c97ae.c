// FUN_004c97ae at 004c97ae

undefined4 FUN_004c97ae(void)

{
  int iVar1;
  int in_EAX;
  int local_34 [4];
  int local_24 [4];
  int local_14 [4];
  
  if ((DAT_007a954c != 0) && (in_EAX != 0)) {
    iVar1 = *(int *)(DAT_007a954c + 0x46c);
    *(int *)(DAT_007a954c + 0x46c) = 0;
    if ((0 < iVar1) && ((iVar1 < 3 || (iVar1 == 4)))) {
      *(undefined4 *)(in_EAX + 0xbc) = 1;
      FUN_0040c436(local_34);
      FUN_0040c436(local_24);
      FUN_0040c436(local_14);
      FUN_005513a0(2,local_14,local_24,local_34,0,0);
      if (local_14[0] != 0) {
        FUN_0056e3b0(local_14[0]);
      }
      if (local_24[0] != 0) {
        FUN_0056e3b0(local_24[0]);
      }
      if (local_34[0] != 0) {
        FUN_0056e3b0(local_34[0]);
      }
      FUN_004c9732();
      return 1;
    }
  }
  return 0;
}

