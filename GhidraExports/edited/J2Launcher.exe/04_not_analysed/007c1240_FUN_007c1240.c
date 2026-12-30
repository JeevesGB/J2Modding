// FUN_007c1240 at 007c1240

undefined4 FUN_007c1240(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00766393(param_2 + 0x9c,1,0xe,s___ssl_ssl_sess_c_00c8b4e4,0x1ad);
  FUN_0076632a(9,0xc,s___ssl_ssl_sess_c_00c8b4e4,0x1b0);
  iVar1 = FUN_00769b8a(*(undefined4 *)(param_1 + 0x10),param_2);
  if (iVar1 == 0) {
LAB_007c12a2:
    FUN_007c0e7e();
    if (iVar1 == 0) {
      uVar3 = 1;
      iVar1 = FUN_007bceb9(param_1,0x2b,0,0);
      if (0 < iVar1) {
        while( true ) {
          iVar1 = FUN_007bceb9(param_1,0x2b,0,0);
          iVar2 = FUN_007bceb9(param_1,0x14,0,0);
          if ((iVar2 <= iVar1) || (iVar1 = FUN_007c10c0(0), iVar1 == 0)) break;
          *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
        }
      }
      goto LAB_007c12fe;
    }
  }
  else {
    if (iVar1 != param_2) {
      FUN_007c0e00(iVar1);
      FUN_007c0d56(iVar1);
      iVar1 = 0;
    }
    if (iVar1 == 0) goto LAB_007c12a2;
  }
  FUN_007c0d56(iVar1);
  uVar3 = 0;
LAB_007c12fe:
  FUN_0076632a(10,0xc,s___ssl_ssl_sess_c_00c8b4e4,0x1e2);
  return uVar3;
}

