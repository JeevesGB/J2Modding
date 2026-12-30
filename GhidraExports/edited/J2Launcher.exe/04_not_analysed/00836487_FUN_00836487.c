// FUN_00836487 at 00836487

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00836487(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *unaff_EDI;
  int *local_14;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(unaff_EDI[1] * 0x10 + *unaff_EDI + -8);
  if (iVar1 == 0) {
    piVar2 = unaff_EDI + 3;
  }
  else {
    iVar1 = FUN_0083644c(iVar1);
    piVar2 = param_1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  local_14 = unaff_EDI + 3;
  local_c = 1;
  if (1 < unaff_EDI[1]) {
    puVar5 = (undefined4 *)(*unaff_EDI + 4);
    do {
      iVar1 = puVar5[1];
      if (iVar1 == 0) break;
      local_8 = 0;
      puVar5 = puVar5 + 4;
      iVar3 = FUN_00765e7c(*puVar5);
      if (0 < iVar3) {
        do {
          iVar3 = FUN_00765e8b(*puVar5,local_8);
          if ((*(int *)(iVar3 + 4) == iVar1) && (iVar3 = FUN_0083644c(iVar3), iVar3 == 0)) {
            return 0;
          }
          local_8 = local_8 + 1;
          iVar3 = FUN_00765e7c(*puVar5);
        } while (local_8 < iVar3);
      }
      local_c = local_c + 1;
    } while (local_c < unaff_EDI[1]);
  }
  if (piVar2 == param_1) {
    uVar4 = 2;
  }
  else {
    *param_1 = *local_14;
    uVar4 = 1;
  }
  return uVar4;
}

