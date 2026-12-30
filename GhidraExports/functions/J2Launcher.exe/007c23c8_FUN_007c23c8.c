// FUN_007c23c8 at 007c23c8

int FUN_007c23c8(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_4 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x58) + 0xec) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xe8) = 0;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x58) + 0xe8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x58) + 0xe0);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(int *)(param_1 + 0x4c) = iVar3 + iVar5;
  }
  iVar3 = FUN_007bd4f9(param_1);
  if ((((iVar3 == 0x100) && (param_4 != 0)) &&
      (iVar3 = *(int *)(*(int *)(param_1 + 0x58) + 0xec), 0 < iVar3)) && (iVar3 < param_2)) {
    param_2 = iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x58);
  piVar1 = (int *)(iVar3 + 0xec);
  iVar5 = *piVar1;
  if (iVar5 < param_2) {
    if (*(int *)(param_1 + 0x60) == 0) {
      param_3 = param_2;
    }
    iVar2 = *(int *)(param_1 + 0x50);
    iVar4 = *(int *)(iVar3 + 0xe4) - iVar2;
    if (iVar4 < param_3) {
      param_3 = iVar4;
    }
    if (param_3 < param_2) {
      FUN_00762a94(0x14,0x95,0x44,s___ssl_s3_pkt_c_00c8dd40,0xad);
      param_2 = -1;
    }
    else {
      if (*(int *)(param_1 + 0x4c) != *(int *)(iVar3 + 0xe0)) {
        FUN_005d7900(*(int *)(iVar3 + 0xe0),*(int *)(param_1 + 0x4c),iVar2 + iVar5);
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xe0);
      }
      for (; iVar5 < param_2; iVar5 = iVar5 + iVar3) {
        (*DAT_00cc7482)(0);
        if (*(int *)(param_1 + 0xc) == 0) {
          FUN_00762a94(0x14,0x95,0xd3,s___ssl_s3_pkt_c_00c8dd40,0xca);
          iVar3 = -1;
        }
        else {
          *(undefined4 *)(param_1 + 0x18) = 3;
          iVar3 = FUN_00761d53(*(int *)(param_1 + 0xc),
                               *(int *)(*(int *)(param_1 + 0x58) + 0xe0) + iVar5 + iVar2,
                               param_3 - iVar5);
        }
        if (iVar3 < 1) {
          *(int *)(*(int *)(param_1 + 0x58) + 0xec) = iVar5;
          return iVar3;
        }
      }
      *(int *)(*(int *)(param_1 + 0x58) + 0xe8) = iVar2 + param_2;
      *(int *)(*(int *)(param_1 + 0x58) + 0xec) = iVar5 - param_2;
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + param_2;
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
  }
  else {
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + param_2;
    *piVar1 = *piVar1 - param_2;
    piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0xe8);
    *piVar1 = *piVar1 + param_2;
  }
  return param_2;
}

