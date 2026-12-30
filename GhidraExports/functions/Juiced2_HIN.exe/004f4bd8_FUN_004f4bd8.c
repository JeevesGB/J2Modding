// FUN_004f4bd8 at 004f4bd8

void FUN_004f4bd8(void)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = DAT_007992a8;
  DAT_007992a8[0x12] = 0;
  DAT_007992b4 = puVar1 + 0x13;
  puVar3 = puVar1;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1[0x4db] = 0;
  puVar1[0x4dc] = 0;
  FUN_004f6136();
  FUN_004fbe3e();
  puVar1[0x4dd] = 0;
  return;
}

