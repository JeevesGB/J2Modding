// FUN_009b8a18 at 009b8a18

undefined4 __thiscall FUN_009b8a18(short *param_1,short param_2)

{
  short *_Dst;
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  ushort uVar4;
  short sVar5;
  short *psVar6;
  
  iVar1 = (int)(short)(param_2 - *param_1);
  if (0x1ff < iVar1 + 0x100U) {
    return 0;
  }
  if (iVar1 < 0) {
LAB_009b8a40:
    uVar2 = 1;
  }
  else {
    uVar4 = param_2 - param_1[2];
    _Dst = param_1 + 3;
    if (iVar1 == 0) {
      pbVar3 = (byte *)((uint)(uVar4 >> 3) + (int)_Dst);
      *pbVar3 = *pbVar3 | '\x01' << ((byte)uVar4 & 7);
      sVar5 = *param_1;
      if (sVar5 == param_1[1]) {
        param_1[1] = param_1[1] + 1;
      }
      do {
        *param_1 = sVar5 + 1;
        if ((char)(sVar5 + 1) == '\0') {
          memcpy(_Dst,param_1 + 0x13,0x20);
          psVar6 = param_1 + 0x13;
          for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
            psVar6[0] = 0;
            psVar6[1] = 0;
            psVar6 = psVar6 + 2;
          }
          param_1[2] = *param_1;
        }
        sVar5 = *param_1;
        iVar1 = FUN_009b91dd(sVar5 - param_1[2]);
      } while (iVar1 != 0);
    }
    else {
      iVar1 = FUN_009b91dd(uVar4);
      if (iVar1 != 0) goto LAB_009b8a40;
      pbVar3 = (byte *)((uint)(uVar4 >> 3) + (int)_Dst);
      *pbVar3 = *pbVar3 | '\x01' << ((byte)uVar4 & 7);
      if (-1 < (short)(param_2 - param_1[1])) {
        param_1[1] = param_2 + 1;
      }
    }
    uVar2 = 2;
  }
  return uVar2;
}

