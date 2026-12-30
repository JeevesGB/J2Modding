// FUN_00411216 at 00411216

void FUN_00411216(void)

{
  int *in_EAX;
  undefined4 extraout_ECX;
  
  FUN_00412e02((float)in_EAX);
  FUN_004136db();
  FUN_004137ee((int)in_EAX);
  FUN_0040dc31((int)in_EAX);
  FUN_00413c11();
  FUN_00413d3c();
  FUN_00413b24();
  FUN_0041419c((int)in_EAX);
  if (((*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + in_EAX[4] * 4) + 0x344)
        != 0) && ((float)in_EAX[0xd1] == 1.0)) && ((float)in_EAX[0x75] == 1.0)) {
    in_EAX[0x77] = (int)((float)in_EAX[0x128] * 0.5);
  }
  FUN_004113cf((int)in_EAX);
  FUN_0041168d((int)in_EAX);
  FUN_00411522((int)in_EAX);
  FUN_00414733(in_EAX);
  *(uint *)(in_EAX[0x49] + 0x2c) = *(uint *)(in_EAX[0x49] + 0x2c) & 0xfffffffb;
  if (*(int *)(DAT_007a08e8 + 0x41c) == 0xb) {
    FUN_00411dd4(extraout_ECX,(int)in_EAX);
    FUN_00412308();
    if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + in_EAX[4] * 4) + 0xdc)
        != 0) {
      FUN_00426119();
      FUN_00427a9d();
    }
  }
  FUN_00411bed();
  FUN_004119c4();
  FUN_00411a6d();
  FUN_00412060();
  FUN_00411e70();
  FUN_0041220c();
  return;
}

