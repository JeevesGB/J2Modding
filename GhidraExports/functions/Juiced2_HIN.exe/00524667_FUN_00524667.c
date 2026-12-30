// FUN_00524667 at 00524667

void FUN_00524667(char param_1)

{
  uint *puVar1;
  undefined4 *in_EAX;
  uint uVar2;
  
  puVar1 = (uint *)*in_EAX;
  uVar2 = 1 << ((byte)in_EAX[1] & 0x1f);
  if (param_1 == '\0') {
    *puVar1 = *puVar1 & ~uVar2;
  }
  else {
    *puVar1 = *puVar1 | uVar2;
  }
  return;
}

