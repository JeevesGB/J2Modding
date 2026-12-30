// FUN_007c25de at 007c25de

int FUN_007c25de(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x58);
  if ((param_4 < *(int *)(iVar2 + 0x164)) ||
     (((*(int *)(iVar2 + 0x170) != param_3 && ((*(byte *)(param_1 + 0xf8) & 2) == 0)) ||
      (*(int *)(iVar2 + 0x168) != param_2)))) {
    FUN_00762a94(0x14,0x9f,0x7f,s___ssl_s3_pkt_c_00c8dd40,0x2df);
    iVar2 = -1;
  }
  else {
    while( true ) {
      (*DAT_00cc7482)(0);
      if (*(int *)(param_1 + 0x10) == 0) {
        FUN_00762a94(0x14,0x9f,0x80,s___ssl_s3_pkt_c_00c8dd40,0x2ef);
        iVar2 = -1;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x58);
        *(undefined4 *)(param_1 + 0x18) = 2;
        iVar2 = FUN_00761deb(*(int *)(param_1 + 0x10),
                             *(int *)(iVar2 + 0xf8) + *(int *)(iVar2 + 0xf0),
                             *(undefined4 *)(iVar2 + 0xfc));
      }
      if (iVar2 == *(int *)(*(int *)(param_1 + 0x58) + 0xfc)) {
        *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xfc) = 0;
        *(undefined4 *)(param_1 + 0x18) = 1;
        return *(int *)(*(int *)(param_1 + 0x58) + 0x16c);
      }
      if (iVar2 < 1) break;
      piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0xf8);
      *piVar1 = *piVar1 + iVar2;
      piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0xfc);
      *piVar1 = *piVar1 - iVar2;
    }
  }
  return iVar2;
}

