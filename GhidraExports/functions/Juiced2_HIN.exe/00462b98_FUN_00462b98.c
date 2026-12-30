// FUN_00462b98 at 00462b98

undefined4 FUN_00462b98(void)

{
  uint *in_EAX;
  
  return *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x80) + 0x6a8 + (*in_EAX >> 8 & 0x7f) * 8);
}

