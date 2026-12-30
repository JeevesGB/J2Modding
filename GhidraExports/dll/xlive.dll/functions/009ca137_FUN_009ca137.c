// FUN_009ca137 at 009ca137

void FUN_009ca137(uint param_1,short *param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  
  uVar2 = 0;
  bVar1 = 0;
  do {
    if ((param_1 & 1 << (bVar1 & 0x1f)) == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = uVar2 + 0x2ee1;
    }
    uVar2 = uVar2 + 1;
    *param_2 = sVar3;
    bVar1 = bVar1 + 1;
    param_2 = param_2 + 1;
  } while (uVar2 < 0x20);
  return;
}

