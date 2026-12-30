// FUN_009ba554 at 009ba554

byte * FUN_009ba554(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  bVar1 = *param_1;
  if ((bVar1 & 0xf) == 0) {
    pbVar2 = param_1 + 2;
    if ((bVar1 & 0x20) != 0) {
      pbVar2 = param_1 + 4;
    }
    if ((bVar1 & 0x10) != 0) {
      pbVar2 = pbVar2 + 1;
    }
    FUN_009ba3b6(pbVar2,&param_1);
  }
  else {
    param_1 = (byte *)(bVar1 & 0xf);
  }
  return param_1;
}

