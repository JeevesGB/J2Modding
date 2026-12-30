// FUN_00765716 at 00765716

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00765716(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar6 = 0;
  local_8 = 0;
  iVar3 = FUN_007653c3();
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    *param_3 = 0;
    FUN_0076632a(5,2,s___crypto_ex_data_c_00c7f408,0x199);
    iVar5 = FUN_00765e7c(*(undefined4 *)(iVar3 + 4));
    if (((0 < iVar5) &&
        (local_8 = FUN_007635ad(iVar5 << 2,s___crypto_ex_data_c_00c7f408,0x19d), local_8 != 0)) &&
       (0 < iVar5)) {
      do {
        uVar4 = FUN_00765e8b(*(undefined4 *)(iVar3 + 4),iVar6);
        *(undefined4 *)(local_8 + iVar6 * 4) = uVar4;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5);
    }
    FUN_0076632a(6,2,s___crypto_ex_data_c_00c7f408,0x1a4);
    if ((iVar5 < 1) || (local_8 != 0)) {
      iVar3 = 0;
      if (0 < iVar5) {
        do {
          piVar1 = (int *)(local_8 + iVar3 * 4);
          iVar6 = *piVar1;
          if ((iVar6 != 0) && (*(int *)(iVar6 + 8) != 0)) {
            uVar4 = FUN_007656eb(param_3,iVar3);
            puVar2 = (undefined4 *)*piVar1;
            (*(code *)puVar2[2])(param_2,uVar4,param_3,iVar3,*puVar2,puVar2[1]);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar5);
      }
      if (local_8 != 0) {
        FUN_0076374b(local_8);
      }
      uVar4 = 1;
    }
    else {
      FUN_00762a94(0xf,0x6c,0x41,s___crypto_ex_data_c_00c7f408,0x1a7);
      uVar4 = 0;
    }
  }
  return uVar4;
}

