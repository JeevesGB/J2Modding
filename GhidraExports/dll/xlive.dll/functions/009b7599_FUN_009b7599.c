// FUN_009b7599 at 009b7599

int FUN_009b7599(short *param_1,short param_2,char param_3,ushort *param_4,int param_5,int *param_6)

{
  ushort uVar1;
  short *psVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  
  uVar1 = *param_4;
  *(byte *)(param_1 + 2) = (byte)((uVar1 & 0x3ff) >> 8) | param_3 << 2;
  bVar4 = *(byte *)(param_1 + 1);
  psVar2 = param_1 + 3;
  *(char *)((int)param_1 + 5) = (char)(uVar1 & 0x3ff);
  if ((bVar4 & 4) != 0) {
    psVar2 = (short *)FUN_009b74d2(psVar2);
    bVar4 = *(byte *)(param_1 + 1);
  }
  iVar5 = (int)psVar2 - (int)param_1;
  if (*param_4 == param_4[1]) {
    *(byte *)(param_1 + 1) = bVar4 & 0xf7;
  }
  else {
    *param_6 = ((short)(param_4[1] - *param_4) + -2) / 7 + 1 + iVar5;
    if (iVar5 != param_5) {
      *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 8;
      iVar3 = FUN_009b8afc(psVar2,param_5 - iVar5);
      iVar5 = iVar5 + iVar3;
    }
  }
  *param_1 = param_2 + -2 + (short)iVar5;
  return iVar5;
}

