// FUN_004212ab at 004212ab

undefined4 FUN_004212ab(void)

{
  float fVar1;
  int in_EAX;
  
  if (*(int *)(in_EAX + 0xb0) != 0) {
    fVar1 = *(float *)(in_EAX + 0xdc);
    if (fVar1 < *(float *)(in_EAX + 0xd8)) {
      *(float *)(in_EAX + 0xd8) =
           *(float *)(in_EAX + 0xd8) -
           *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) / *(float *)(in_EAX + 0xe0);
    }
    if (*(float *)(in_EAX + 0xd8) <= fVar1 && fVar1 != *(float *)(in_EAX + 0xd8)) {
      *(float *)(in_EAX + 0xd8) = fVar1;
    }
    return 0;
  }
  *(undefined4 *)(in_EAX + 0xd8) = 0x3f800000;
  return 1;
}

