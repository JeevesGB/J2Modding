// FUN_00833308 at 00833308

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00833308(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14 [3];
  undefined4 uStack_8;
  
  uStack_8 = 0x833313;
  local_14[0] = FUN_00763a3f(param_3);
  iVar2 = FUN_00765ef5(*(undefined4 *)(*param_2 + 0x14));
  if (iVar2 == 0) {
    FUN_0076632a(9,6,s___crypto_x509_x509_vfy_c_00c97690,0x324);
    FUN_00765ecb(*(undefined4 *)(*param_2 + 0x14));
    FUN_0076632a(10,6,s___crypto_x509_x509_vfy_c_00c97690,0x326);
  }
  iVar2 = FUN_0076601a(*(undefined4 *)(*param_2 + 0x14),local_14);
  if (-1 < iVar2) {
    *(undefined4 *)(param_1 + 0x5c) = 0x17;
    iVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if ((*(byte *)(*(int *)(param_1 + 0x14) + 0xc) & 0x10) == 0) {
    uVar1 = *(undefined4 *)(*param_2 + 0x18);
    iVar3 = 0;
    iVar2 = FUN_00765e7c(uVar1);
    if (0 < iVar2) {
      do {
        iVar2 = FUN_00765e8b(uVar1,iVar3);
        if (0 < *(int *)(iVar2 + 4)) {
          *(undefined4 *)(param_1 + 0x5c) = 0x24;
          iVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
          if (iVar2 != 0) {
            return 1;
          }
          return 0;
        }
        iVar3 = iVar3 + 1;
        iVar2 = FUN_00765e7c(uVar1);
      } while (iVar3 < iVar2);
    }
  }
  return 1;
}

