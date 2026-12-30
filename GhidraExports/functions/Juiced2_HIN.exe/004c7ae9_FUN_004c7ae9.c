// FUN_004c7ae9 at 004c7ae9

void FUN_004c7ae9(void)

{
  int in_EAX;
  int local_34 [4];
  int local_24 [4];
  int local_14 [4];
  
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
  return;
}

