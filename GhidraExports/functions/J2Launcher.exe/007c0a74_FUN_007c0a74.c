// FUN_007c0a74 at 007c0a74

undefined4 FUN_007c0a74(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    uVar3 = 0x18d;
    uVar2 = 0x43;
LAB_007c0aa7:
    FUN_00762a94(0x14,0xde,uVar2,s___ssl_ssl_cert_c_00c8b4d0,uVar3);
    return 0;
  }
  if (*param_1 == 0) {
    iVar1 = FUN_007c087f();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      uVar3 = 0x194;
      uVar2 = 0x41;
      goto LAB_007c0aa7;
    }
  }
  return 1;
}

