// FUN_00428ac5 at 00428ac5

void FUN_00428ac5(void)

{
  undefined4 *in_EAX;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) == 0) &&
      (*(int *)(DAT_007a08e8 + 0x3ac) == 0)) && (local_1c = in_EAX[1], local_1c - 0x12U < 2)) {
    local_14 = in_EAX[3];
    local_10 = in_EAX[4];
    local_20 = *in_EAX;
    local_18 = in_EAX[2];
    local_c = local_14;
    local_8 = local_10;
    FUN_0042a800(&local_20);
  }
  return;
}

