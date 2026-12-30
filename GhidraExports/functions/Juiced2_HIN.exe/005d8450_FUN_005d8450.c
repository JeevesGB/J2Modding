// FUN_005d8450 at 005d8450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d8450(void)

{
  int in_EAX;
  undefined4 in_XMM0_Da;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  _DAT_007af870 = in_XMM0_Da;
  _DAT_007af874 = in_XMM0_Da;
  _DAT_007af878 = in_XMM0_Da;
  _DAT_007af87c = in_XMM0_Da;
  if (0x2d < *(uint *)(in_EAX + 0x60)) {
    *(undefined4 *)(in_EAX + 0x60) = 0x2d;
  }
  if (*(uint *)(in_EAX + 100) < 0x2e) {
    *(undefined4 *)(in_EAX + 100) = 0x2e;
  }
  if (*(int *)(DAT_007d4710 + 0xd8) != 0) {
    local_18 = DAT_007af280;
    local_14 = DAT_007af284;
    local_10 = DAT_007af288;
    DAT_0079c3a8 = in_XMM0_Da;
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xd8),&local_18);
  }
  return;
}

