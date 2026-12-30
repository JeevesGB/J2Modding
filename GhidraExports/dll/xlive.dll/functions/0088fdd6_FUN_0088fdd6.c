// FUN_0088fdd6 at 0088fdd6

undefined4 FUN_0088fdd6(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)param_1;
  uVar4 = 0;
  uVar3 = 0x10ac;
  do {
    uVar1 = uVar4 + uVar3 >> 1;
    if ((*(uint *)(&UNK_00440d88 + uVar1 * 8) <= uVar2) &&
       (uVar2 <= *(uint *)(&UNK_00440d8c + uVar1 * 8))) {
      return 1;
    }
    if (uVar4 == uVar3) {
      return 0;
    }
    if (*(uint *)(&UNK_00440d8c + uVar1 * 8) < uVar2) {
      uVar4 = uVar1 + 1;
    }
    else {
      uVar3 = uVar1 - 1;
    }
  } while (uVar4 <= uVar3);
  return 0;
}

