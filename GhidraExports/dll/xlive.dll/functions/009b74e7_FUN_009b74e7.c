// FUN_009b74e7 at 009b74e7

void FUN_009b74e7(short *param_1,short param_2,byte param_3,undefined4 param_4,int param_5,
                 uint param_6,char param_7,ushort *param_8,int param_9)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  short *psVar4;
  
  bVar2 = (byte)((param_6 & 0x3ff) >> 8) | (param_3 | 0xfc) << 5;
  *(byte *)(param_1 + 1) = bVar2;
  if (param_5 != 0) {
    *(byte *)(param_1 + 1) = bVar2 | 0x10;
  }
  if (*param_8 != param_8[1]) {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 8;
  }
  if ((*(byte *)(param_9 + 0x26) & 1) != 0) {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 4;
  }
  *(char *)((int)param_1 + 3) = (char)(param_6 & 0x3ff);
  uVar1 = *param_8;
  *(byte *)(param_1 + 2) = (byte)((uVar1 & 0x3ff) >> 8) | param_7 << 2;
  *(char *)((int)param_1 + 5) = (char)(uVar1 & 0x3ff);
  psVar4 = param_1 + 3;
  if ((*(byte *)(param_1 + 1) & 4) != 0) {
    iVar3 = FUN_009b9256(psVar4,param_6);
    psVar4 = (short *)((int)psVar4 + iVar3);
  }
  if ((*(byte *)(param_1 + 1) & 8) != 0) {
    iVar3 = FUN_009b8afc(psVar4,0x25);
    psVar4 = (short *)((int)psVar4 + iVar3);
  }
  *param_1 = ((short)psVar4 - (short)param_1) + -2 + param_2;
  return;
}

