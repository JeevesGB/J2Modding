// FUN_00836553 at 00836553

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00836553(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_ESI;
  int local_8;
  
  iVar2 = FUN_00765e7c(param_1);
  if (iVar2 < 1) {
    return 1;
  }
  piVar1 = *(int **)(unaff_ESI[1] * 0x10 + -8 + *unaff_ESI);
  iVar5 = 0;
  iVar2 = FUN_00765e7c(param_1);
  if (0 < iVar2) {
    do {
      uVar3 = FUN_00765e8b(param_1,iVar5);
      iVar2 = FUN_0076c1d1(uVar3);
      if (iVar2 == 0x2ea) {
        unaff_ESI[5] = unaff_ESI[5] | 2;
        return 1;
      }
      iVar5 = iVar5 + 1;
      iVar2 = FUN_00765e7c(param_1);
    } while (iVar5 < iVar2);
  }
  local_8 = 0;
  iVar2 = FUN_00765e7c(param_1);
  if (0 < iVar2) {
    do {
      uVar3 = FUN_00765e8b(param_1,local_8);
      iVar2 = FUN_00836faf(param_2,uVar3);
      if (iVar2 == 0) {
        if (piVar1 != (int *)0x0) {
          puVar4 = (undefined4 *)FUN_007713de(0,uVar3,*(uint *)*piVar1 & 0x10);
          if (puVar4 == (undefined4 *)0x0) {
            return 0;
          }
          puVar4[2] = *(undefined4 *)(*piVar1 + 8);
          *puVar4 = 0xc;
          iVar2 = FUN_00837002(0,puVar4,piVar1[1]);
          goto LAB_00836627;
        }
      }
      else {
LAB_00836627:
        if (unaff_ESI[4] == 0) {
          iVar5 = FUN_00765f7b();
          unaff_ESI[4] = iVar5;
          if (iVar5 == 0) {
            return 1;
          }
        }
        iVar2 = FUN_00765e2c(unaff_ESI[4],iVar2);
        if (iVar2 == 0) {
          return 0;
        }
      }
      local_8 = local_8 + 1;
      iVar2 = FUN_00765e7c(param_1);
    } while (local_8 < iVar2);
  }
  return 1;
}

