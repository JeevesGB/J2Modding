// FUN_0078049c at 0078049c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * FUN_0078049c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar3 = (int *)0x0;
  local_10 = 0;
  local_8 = 0;
  local_c = FUN_00765f7b();
  if (param_2 != 0) {
    if (param_3 == 0) goto LAB_007805b1;
    local_8 = FUN_0077859c(param_3,param_2);
    if (local_8 == 0) goto LAB_007805b1;
    iVar4 = 0;
    iVar1 = FUN_00765e7c(local_8);
    if (0 < iVar1) {
      do {
        iVar1 = FUN_00765e8b(local_8,iVar4,param_3);
        local_10 = FUN_00780245(*(undefined4 *)(iVar1 + 8));
        if (local_10 == 0) goto LAB_007805b1;
        FUN_00765e2c(local_c,local_10);
        local_10 = 0;
        iVar4 = iVar4 + 1;
        iVar1 = FUN_00765e7c(local_8);
      } while (iVar4 < iVar1);
    }
  }
  uVar2 = FUN_007709f8(local_c,0,FUN_0076648e,param_1,0,param_1 == 0x11);
  iVar1 = FUN_007635ad(uVar2,s___crypto_asn1_asn1_gen_c_00c864bc,0x1dc);
  local_14 = iVar1;
  FUN_007709f8(local_c,&local_14,FUN_0076648e,param_1,0,param_1 == 0x11);
  piVar3 = (int *)FUN_007664a4();
  if (piVar3 != (int *)0x0) {
    iVar4 = FUN_0076d0c4(param_1);
    piVar3[1] = iVar4;
    if (iVar4 != 0) {
      *piVar3 = param_1;
      *(int *)(iVar4 + 8) = iVar1;
      *(undefined4 *)piVar3[1] = uVar2;
      iVar1 = 0;
    }
  }
  if (iVar1 != 0) {
    FUN_0076374b(iVar1);
  }
LAB_007805b1:
  if (local_c != 0) {
    FUN_0076602c(local_c,FUN_007664b0);
  }
  if (local_10 != 0) {
    FUN_007664b0(local_10);
  }
  if (local_8 != 0) {
    FUN_007785e0(param_3,local_8);
  }
  return piVar3;
}

