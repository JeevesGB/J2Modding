// FUN_00765829 at 00765829

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00765829(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  if (*param_3 != 0) {
    iVar2 = FUN_007653c3();
    uVar5 = 0;
    if (iVar2 != 0) {
      FUN_0076632a(5,2,s___crypto_ex_data_c_00c7f408,0x1c5);
      iVar3 = FUN_00765e7c(*(undefined4 *)(iVar2 + 4));
      iVar4 = FUN_00765e7c(*param_3);
      if (iVar4 < iVar3) {
        iVar3 = iVar4;
      }
      if (((0 < iVar3) &&
          (local_8 = FUN_007635ad(iVar3 << 2,s___crypto_ex_data_c_00c7f408,0x1cc), local_8 != 0)) &&
         (iVar4 = 0, 0 < iVar3)) {
        do {
          uVar5 = FUN_00765e8b(*(undefined4 *)(iVar2 + 4),iVar4);
          *(undefined4 *)(local_8 + iVar4 * 4) = uVar5;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      FUN_0076632a(6,2,s___crypto_ex_data_c_00c7f408,0x1d3);
      if ((iVar3 < 1) || (local_8 != 0)) {
        iVar2 = 0;
        if (0 < iVar3) {
          do {
            local_c = FUN_007656eb(param_3,iVar2);
            puVar1 = *(undefined4 **)(local_8 + iVar2 * 4);
            if ((puVar1 != (undefined4 *)0x0) && (puVar1[4] != 0)) {
              (*(code *)puVar1[4])(param_2,param_3,&local_c,iVar2,*puVar1,puVar1[1]);
            }
            FUN_00765663(param_2,iVar2,local_c);
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar3);
        }
        if (local_8 != 0) {
          FUN_0076374b(local_8);
        }
        uVar5 = 1;
      }
      else {
        FUN_00762a94(0xf,0x6a,0x41,s___crypto_ex_data_c_00c7f408,0x1d6);
        uVar5 = 0;
      }
    }
    return uVar5;
  }
  return 1;
}

