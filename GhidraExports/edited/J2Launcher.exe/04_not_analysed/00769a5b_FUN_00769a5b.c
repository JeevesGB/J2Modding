// FUN_00769a5b at 00769a5b

uint FUN_00769a5b(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  
  pbVar3 = param_1;
  uVar4 = 0;
  if ((param_1 == (byte *)0x0) || (bVar1 = *param_1, bVar1 == 0)) {
    uVar4 = 0;
  }
  else {
    param_1 = (byte *)0x100;
    do {
      uVar2 = (int)(char)bVar1 | (uint)param_1;
      param_1 = (byte *)((int)param_1 + 0x100);
      bVar1 = ((byte)(uVar2 >> 2) ^ bVar1) & 0xf;
      uVar4 = (uVar4 >> (0x20 - bVar1 & 0x1f) | uVar4 << bVar1) ^ uVar2 * uVar2;
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
    } while (bVar1 != 0);
    uVar4 = uVar4 >> 0x10 ^ uVar4;
  }
  return uVar4;
}

