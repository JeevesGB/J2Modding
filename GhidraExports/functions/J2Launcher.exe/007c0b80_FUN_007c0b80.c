// FUN_007c0b80 at 007c0b80

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007c0b80(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 local_78 [92];
  undefined4 local_1c;
  undefined4 uStack_8;
  
  uStack_8 = 0x7c0b8b;
  if ((param_2 != 0) && (iVar2 = FUN_00765e7c(param_2), iVar2 != 0)) {
    uVar3 = FUN_00765e8b(param_2,0);
    iVar2 = FUN_00833ce8(local_78,*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0xc),uVar3,param_2);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x70) != 0) {
        uVar3 = FUN_00833690(local_78,*(int *)(param_1 + 0x70));
        FUN_00765c20(uVar3);
      }
      uVar3 = FUN_007c07f7(param_1);
      FUN_008335f6(local_78,uVar3);
      pcVar4 = s_ssl_client_00c7f4ac;
      if (*(int *)(param_1 + 0x24) == 0) {
        pcVar4 = s_ssl_server_00c7f4a0;
      }
      FUN_00833671(local_78,pcVar4);
      if (*(int *)(param_1 + 200) != 0) {
        FUN_00833665(local_78,*(int *)(param_1 + 200));
      }
      pcVar1 = *(code **)(*(int *)(param_1 + 0xd8) + 100);
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_00833ea4(local_78);
      }
      else {
        uVar3 = (*pcVar1)(local_78,*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x68));
      }
      *(undefined4 *)(param_1 + 0xe0) = local_1c;
      FUN_0083360f(local_78);
      return uVar3;
    }
    FUN_00762a94(0x14,0xcf,0xb,s___ssl_ssl_cert_c_00c8b4d0,500);
  }
  return 0;
}

