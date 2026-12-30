// FUN_004f0f3b at 004f0f3b

uint FUN_004f0f3b(uint *param_1,uint param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar5 = param_2 & 3;
  uVar3 = 0xf6537a58;
  puVar4 = param_1 + (param_2 - uVar5);
  if (uVar5 == 0) goto LAB_004f0f76;
  if (uVar5 == 1) goto LAB_004f0fa3;
  if (uVar5 == 2) goto LAB_004f0f99;
  if (uVar5 == 3) {
    while( true ) {
      uVar3 = (puVar4[2] + uVar3) * 0x800000 | puVar4[2] + uVar3 >> 9;
LAB_004f0f99:
      uVar3 = (puVar4[1] ^ uVar3) << 0x17 | (puVar4[1] ^ uVar3) >> 9;
LAB_004f0fa3:
      uVar3 = (*puVar4 ^ uVar3) << 0xd | (*puVar4 ^ uVar3) >> 0x13;
LAB_004f0f76:
      bVar2 = (byte)uVar3 & 0x1f;
      uVar3 = uVar3 << bVar2 | uVar3 >> 0x20 - bVar2;
      if (puVar4 == param_1) break;
      puVar1 = puVar4 + -1;
      puVar4 = puVar4 + -4;
      uVar3 = uVar3 + *puVar1;
      uVar3 = (uVar3 * 0x80 | uVar3 >> 0x19) + *puVar1;
    }
  }
  return uVar3 * 0x20000000 | uVar3 * -0x61c8864f >> 3;
}

