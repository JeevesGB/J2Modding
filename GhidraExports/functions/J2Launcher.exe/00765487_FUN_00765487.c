// FUN_00765487 at 00765487

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00765487(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  int local_8;
  
  local_8 = -1;
  puVar1 = (undefined4 *)FUN_007635ad(0x14,s___crypto_ex_data_c_00c7f408,0x14f);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(0xf,0x68,0x41,s___crypto_ex_data_c_00c7f408,0x152);
    local_8 = -1;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[4] = param_4;
    puVar1[3] = param_5;
    FUN_0076632a(9,2,s___crypto_ex_data_c_00c7f408,0x15a);
    iVar2 = FUN_00765e7c(*(undefined4 *)(unaff_EBX + 4));
    while (iVar2 <= *(int *)(unaff_EBX + 8)) {
      iVar2 = FUN_00765e2c(*(undefined4 *)(unaff_EBX + 4),0);
      if (iVar2 == 0) {
        FUN_00762a94(0xf,0x68,0x41,s___crypto_ex_data_c_00c7f408,0x15f);
        FUN_0076374b(puVar1);
        goto LAB_0076553f;
      }
      iVar2 = FUN_00765e7c(*(undefined4 *)(unaff_EBX + 4));
    }
    local_8 = *(int *)(unaff_EBX + 8);
    *(int *)(unaff_EBX + 8) = local_8 + 1;
    FUN_00765ea9(*(undefined4 *)(unaff_EBX + 4),local_8,puVar1);
LAB_0076553f:
    FUN_0076632a(10,2,s___crypto_ex_data_c_00c7f408,0x167);
  }
  return local_8;
}

