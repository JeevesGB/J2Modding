// FUN_007c3515 at 007c3515

uint FUN_007c3515(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0x160);
  *(undefined4 *)(param_1 + 0x18) = 1;
  iVar4 = *piVar1;
  *piVar1 = 0;
  uVar2 = FUN_007bd500(param_1);
  if (((uVar2 & 0x3000) != 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    uVar2 = (**(code **)(param_1 + 0x20))(param_1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    if (uVar2 == 0) {
      FUN_00762a94(0x14,0x9e,0xe5,s___ssl_s3_pkt_c_00c8dd40,0x216);
      return 0xffffffff;
    }
  }
  uVar2 = param_4 - iVar4;
  while( true ) {
    uVar3 = 0x4000;
    if (uVar2 < 0x4001) {
      uVar3 = uVar2;
    }
    uVar3 = FUN_007c2b5e(param_1,param_2,param_3 + iVar4,uVar3,0);
    if ((int)uVar3 < 1) break;
    if ((uVar3 == uVar2) || ((param_2 == 0x17 && ((*(byte *)(param_1 + 0xf8) & 1) != 0)))) {
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xdc) = 0;
      return uVar3 + iVar4;
    }
    uVar2 = uVar2 - uVar3;
    iVar4 = iVar4 + uVar3;
  }
  *(int *)(*(int *)(param_1 + 0x58) + 0x160) = iVar4;
  return uVar3;
}

