// FUN_009b769d at 009b769d

void FUN_009b769d(short *param_1,int param_2,char param_3,uint param_4,ushort *param_5)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  
  *(undefined1 *)(param_1 + 1) = 7;
  *(undefined1 *)((int)param_1 + 3) = 0;
  if (param_2 != 0) {
    *(undefined1 *)((int)param_1 + 3) = 1;
  }
  uVar1 = *param_5;
  *(byte *)(param_1 + 2) = (byte)((uVar1 & 0x3ff) >> 8) | param_3 << 2;
  *(char *)((int)param_1 + 5) = (char)(uVar1 & 0x3ff);
  *(uint *)(param_1 + 3) =
       (param_4 & 0xff0000 | param_4 >> 0x10) >> 8 | (param_4 & 0xff00 | param_4 << 0x10) << 8;
  psVar3 = param_1 + 5;
  if (*param_5 != param_5[1]) {
    *(byte *)((int)param_1 + 3) = *(byte *)((int)param_1 + 3) | 2;
    iVar2 = FUN_009b8afc(psVar3,0x25);
    psVar3 = (short *)((int)psVar3 + iVar2);
  }
  *param_1 = ((short)psVar3 - (short)param_1) + -2;
  return;
}

