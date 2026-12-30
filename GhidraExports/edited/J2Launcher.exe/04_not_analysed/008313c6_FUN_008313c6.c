// FUN_008313c6 at 008313c6

uint FUN_008313c6(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar6 = (byte *)*param_1;
  bVar2 = *pbVar6;
  uVar5 = (uint)(char)bVar2;
  if (uVar5 != 0) {
    pbVar1 = pbVar6 + 1;
    *param_1 = (int)pbVar1;
    if (-1 < (char)bVar2) {
      return uVar5;
    }
    if ((bVar2 & 0xe0) == 0xc0) {
      if ((*pbVar1 & 0xc0) == 0x80) {
        uVar5 = *pbVar1 & 0x3f | (uVar5 & 0x1f) << 6;
        pbVar6 = pbVar6 + 2;
LAB_00831454:
        *param_1 = (int)pbVar6;
        return uVar5;
      }
    }
    else if ((bVar2 & 0xf0) == 0xe0) {
      if (((*pbVar1 & 0xc0) == 0x80) && ((*(byte *)param_1[1] & 0xc0) == 0x80)) {
        uVar5 = (*pbVar1 & 0x3f | (uVar5 & 0xf) << 6) << 6 | *(byte *)param_1[1] & 0x3f;
        pbVar6 = pbVar6 + 3;
        goto LAB_00831454;
      }
    }
    else if (((((bVar2 & 0xf8) == 0xf0) && (bVar2 = *pbVar1, (bVar2 & 0xc0) == 0x80)) &&
             (bVar3 = *(byte *)param_1[1], (bVar3 & 0xc0) == 0x80)) &&
            (bVar4 = *(byte *)param_1[2], (bVar4 & 0xc0) == 0x80)) {
      *param_1 = (int)(pbVar6 + 4);
      return ((bVar2 & 0x3f | (uVar5 & 7) << 6) << 6 | bVar3 & 0x3f) << 6 | bVar4 & 0x3f;
    }
  }
  return 0xffffffff;
}

