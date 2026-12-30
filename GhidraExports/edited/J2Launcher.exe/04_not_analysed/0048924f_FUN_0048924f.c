// FUN_0048924f at 0048924f

int FUN_0048924f(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  int local_8;
  
  uVar1 = (in_EAX << 0xb ^ in_EAX ^ param_1) % 0x303;
  local_8 = 10;
  while ((*(uint *)(&DAT_009e8824 + ((int)uVar1 % 0x303) * 0xc) != (in_EAX ^ param_1) &&
         (*(uint *)(&DAT_009e8824 + ((int)uVar1 % 0x303) * 0xc) != 0))) {
    uVar1 = uVar1 + 1;
    local_8 = local_8 + -1;
    if (local_8 < 1) {
      return -1;
    }
  }
  return (int)uVar1 % 0x303;
}

