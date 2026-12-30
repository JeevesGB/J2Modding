// FUN_0061d740 at 0061d740

void FUN_0061d740(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  FUN_004320d2();
  uVar1 = 0;
  puVar2 = param_1;
  if (param_1[0x68] != 0) {
    do {
      FUN_0061d7a0(puVar2);
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 0xd;
    } while (uVar1 < (uint)param_1[0x68]);
  }
  return;
}

