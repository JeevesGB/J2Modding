// FUN_0065e730 at 0065e730

void FUN_0065e730(void)

{
  undefined4 *puVar1;
  
  DAT_007a0f78 = 0;
  if (DAT_007a0f7c != 0) {
    puVar1 = &DAT_007b87e0;
    do {
      *puVar1 = jet::Physics::Contact::vftable;
      puVar1 = puVar1 + 0x33;
      DAT_007a0f7c = DAT_007a0f7c + -1;
    } while (DAT_007a0f7c != 0);
  }
  DAT_007a0f80 = 0;
  DAT_007a0f7c = 0;
  return;
}

