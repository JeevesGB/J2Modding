// FUN_0076cd20 at 0076cd20

undefined4 FUN_0076cd20(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x29) & 1) == 0) {
    FUN_0076632a(9,3,s___crypto_x509v3_v3_purp_c_00c84864,0x70);
    FUN_0076c756();
    FUN_0076632a(10,3,s___crypto_x509v3_v3_purp_c_00c84864,0x72);
  }
  if (param_2 == -1) {
    return 1;
  }
  iVar1 = FUN_0076c6ce(param_2);
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  iVar1 = FUN_0076c6a3(iVar1);
  uVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,param_3);
  return uVar2;
}

