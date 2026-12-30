// FUN_009ba30e at 009ba30e

int FUN_009ba30e(byte *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                undefined4 param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = 0;
  pbVar1 = param_1 + 1;
  if (param_3 != 0) {
    bVar3 = 0x40;
  }
  if (param_4 != 0) {
    *pbVar1 = (byte)((uint)param_7 >> 8);
    bVar3 = bVar3 | 0x20;
    param_1[2] = (byte)param_7;
    pbVar1 = param_1 + 3;
  }
  if (0xff < param_5) {
    bVar3 = bVar3 | 0x10;
    *pbVar1 = (byte)(param_5 >> 8);
    pbVar1 = pbVar1 + 1;
  }
  *pbVar1 = (byte)param_5;
  pbVar2 = pbVar1 + 1;
  if ((param_6 & 0xfffffff0) == 0) {
    bVar3 = bVar3 | (byte)param_6;
    goto LAB_009ba39a;
  }
  bVar4 = (byte)(param_6 >> 8);
  if (param_6 < 0x4000) {
    if (0x7f < param_6) {
      bVar4 = bVar4 | 0x80;
      goto LAB_009ba394;
    }
  }
  else {
    *pbVar2 = (byte)(param_6 >> 0x18) | 0xc0;
    pbVar1[2] = (byte)(param_6 >> 0x10);
    pbVar2 = pbVar1 + 3;
LAB_009ba394:
    *pbVar2 = bVar4;
    pbVar2 = pbVar2 + 1;
  }
  *pbVar2 = (byte)param_6;
  pbVar2 = pbVar2 + 1;
LAB_009ba39a:
  if (param_2 == 0x80) {
    bVar3 = bVar3 | 0x80;
  }
  else {
    *pbVar2 = (byte)param_2;
    pbVar2 = pbVar2 + 1;
  }
  *param_1 = bVar3;
  return (int)pbVar2 - (int)param_1;
}

