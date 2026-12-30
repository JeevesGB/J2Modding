// FUN_00763c23 at 00763c23

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00763c23(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar1 = FUN_00765e7c(*param_1);
  iVar2 = FUN_00765e7c(*param_2);
  if (iVar1 - iVar2 != 0) {
    return iVar1 - iVar2;
  }
  iVar1 = FUN_00765e7c(*param_1);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      iVar1 = FUN_00765e7c(*param_1);
      do {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) {
          return 0;
        }
        puVar6 = (undefined4 *)FUN_00765e8b(*param_1,iVar1);
        puVar7 = (undefined4 *)FUN_00765e8b(*param_2,iVar1);
        iVar2 = FUN_0076cf02(*puVar6,*puVar7);
      } while (iVar2 == 0);
      return iVar2;
    }
    puVar6 = (undefined4 *)FUN_00765e8b(*param_1,iVar1);
    iVar3 = FUN_00765e8b(*param_2,iVar1);
    iVar2 = *(int *)(puVar6[1] + 4);
    iVar8 = iVar2 - *(int *)(*(int *)(iVar3 + 4) + 4);
    if (iVar8 == 0) {
      if (iVar2 == 0x13) {
        iVar2 = FUN_00763ad5(*(int *)(iVar3 + 4));
      }
      else {
        if ((iVar2 != 0x16) || (iVar2 = FUN_0076c1d1(*puVar6), iVar2 != 0x30)) goto LAB_00763cc7;
        iVar2 = FUN_00763a81();
      }
    }
    else {
      uVar4 = FUN_0076650e(iVar2);
      uVar5 = FUN_0076650e(*(undefined4 *)(*(int *)(iVar3 + 4) + 4));
      if ((uVar4 & 0x2006) == 0) {
        return iVar8;
      }
      if ((uVar5 & 0x2006) == 0) {
        return iVar8;
      }
LAB_00763cc7:
      iVar2 = FUN_00763c03();
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = puVar6[2] - *(int *)(iVar3 + 8);
    if (iVar2 != 0) {
      return iVar2;
    }
  } while( true );
}

