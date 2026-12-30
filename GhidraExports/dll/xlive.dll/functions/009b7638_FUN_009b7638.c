// FUN_009b7638 at 009b7638

void FUN_009b7638(short *param_1,char param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  
  *(undefined1 *)(param_1 + 1) = 6;
  *(undefined1 *)((int)param_1 + 3) = 0;
  uVar1 = *param_3;
  *(byte *)(param_1 + 2) = (byte)((uVar1 & 0x3ff) >> 8) | param_2 << 2;
  *(char *)((int)param_1 + 5) = (char)(uVar1 & 0x3ff);
  psVar3 = param_1 + 3;
  if (*param_3 != param_3[1]) {
    *(undefined1 *)((int)param_1 + 3) = 1;
    iVar2 = FUN_009b8afc(psVar3,0x25);
    psVar3 = (short *)((int)psVar3 + iVar2);
  }
  *param_1 = ((short)psVar3 - (short)param_1) + -2;
  return;
}

