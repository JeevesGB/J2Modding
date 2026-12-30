// FUN_00765966 at 00765966

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00765966(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_8;
  
  local_8 = 0;
  iVar3 = FUN_007653c3();
  if (iVar3 != 0) {
    FUN_0076632a(5,2,s___crypto_ex_data_c_00c7f408,0x1f0);
    iVar4 = FUN_00765e7c(*(undefined4 *)(iVar3 + 4));
    if (((0 < iVar4) &&
        (local_8 = FUN_007635ad(iVar4 << 2,s___crypto_ex_data_c_00c7f408,500), local_8 != 0)) &&
       (iVar6 = 0, 0 < iVar4)) {
      do {
        uVar5 = FUN_00765e8b(*(undefined4 *)(iVar3 + 4),iVar6);
        *(undefined4 *)(local_8 + iVar6 * 4) = uVar5;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    FUN_0076632a(6,2,s___crypto_ex_data_c_00c7f408,0x1fb);
    if ((iVar4 < 1) || (local_8 != 0)) {
      iVar3 = 0;
      if (0 < iVar4) {
        do {
          piVar1 = (int *)(local_8 + iVar3 * 4);
          iVar6 = *piVar1;
          if ((iVar6 != 0) && (*(int *)(iVar6 + 0xc) != 0)) {
            uVar5 = FUN_007656eb(param_3,iVar3);
            puVar2 = (undefined4 *)*piVar1;
            (*(code *)puVar2[3])(param_2,uVar5,param_3,iVar3,*puVar2,puVar2[1]);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
      }
      if (local_8 != 0) {
        FUN_0076374b(local_8);
      }
      if (*param_3 != 0) {
        FUN_00765e5c(*param_3);
        *param_3 = 0;
      }
    }
    else {
      FUN_00762a94(0xf,0x6b,0x41,s___crypto_ex_data_c_00c7f408,0x1fe);
    }
  }
  return;
}

