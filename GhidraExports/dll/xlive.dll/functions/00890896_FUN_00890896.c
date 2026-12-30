// FUN_00890896 at 00890896

/* WARNING: Removing unreachable block (ram,0x008909d2) */
/* WARNING: Removing unreachable block (ram,0x008909d5) */
/* WARNING: Removing unreachable block (ram,0x008909df) */

undefined4 __thiscall FUN_00890896(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar1 = FUN_009c629a(*(undefined4 *)(DAT_00a799b4 + 0x58));
  *(int *)(param_1 + 0x4f4) = param_2;
  if ((bVar1 & 0xc) == 0xc) {
    local_8 = (&DAT_00a694b0)[param_2 * 0xb];
    param_2 = 0;
    iVar5 = 0;
    do {
      if ((param_2 != 0) && (iVar5 = FUN_00543191(param_2), iVar5 == 0)) {
        return 0x8007000e;
      }
      iVar2 = FUN_00548659(0xfffe07d1,*(undefined4 *)(DAT_00a799b4 + 0x58),0,0,1,&local_8,&param_2,
                           iVar5,0);
    } while (iVar2 == 0x7a);
    if ((iVar2 == 0) &&
       (iVar2 = FUN_0088ff68(*(undefined4 *)(*(int *)(iVar5 + 4) + 0x24)), iVar2 == 0)) {
      FUN_005431b5(iVar5);
      uVar4 = 0x8007000e;
LAB_0089093c:
      FUN_0087cfb6();
      return uVar4;
    }
    if (iVar5 != 0) {
      FUN_005431b5(iVar5);
    }
    if ((*(int *)(DAT_00a799b4 + 0x328) == 0) &&
       (((iVar5 = *(int *)(param_1 + 0x4f4), iVar5 == 0 || (iVar5 == 1)) || (iVar5 == 2)))) {
      *(undefined4 *)(param_1 + 0x4ac) = 2;
      local_c = FUN_0086b92a(1,0x28);
      uVar10 = 3;
      uVar9 = 0;
      uVar8 = 0;
      puVar7 = &local_c;
      uVar6 = 1;
      uVar4 = FUN_0086b94c(0x2c);
      uVar3 = FUN_0086b94c(0x2d);
      FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar4,uVar6,puVar7,uVar8,uVar9,uVar10);
    }
    else {
      if ((*(int *)(param_1 + 0x4f4) != 0) && (*(int *)(param_1 + 0x4f4) != 1)) {
        uVar4 = FUN_0088fe96(0,1);
        goto LAB_0089093c;
      }
      iVar5 = FUN_0053bdeb(*(undefined4 *)(DAT_00a799b4 + 0x58),2,&local_10);
      if (-1 < iVar5) {
        if (*(int *)(param_1 + 0x518) != 0) {
          FUN_005431b5(*(int *)(param_1 + 0x518));
          *(undefined4 *)(param_1 + 0x518) = 0;
        }
        uVar4 = FUN_00543191(0x640);
        *(undefined4 *)(param_1 + 0x518) = uVar4;
        iVar5 = FUN_0097b438(local_10,local_c,0x640,uVar4,param_1 + 0x4fc);
        if (iVar5 == 0x3e5) {
          FUN_00942c3e(*(undefined4 *)(param_1 + 0x49c),1);
          *(undefined4 *)(param_1 + 0x4f8) = 1;
        }
      }
    }
    FUN_0087cfb6();
  }
  else {
    param_2 = FUN_0086b92a(1,0x28);
    uVar10 = 1;
    uVar9 = 0;
    uVar8 = 0;
    puVar7 = &param_2;
    uVar6 = 1;
    uVar4 = FUN_0086b94c(*(undefined4 *)(&DAT_00a694c4 + *(int *)(param_1 + 0x4f4) * 0x2c));
    uVar3 = FUN_0086b94c(*(undefined4 *)(&DAT_00a694bc + *(int *)(param_1 + 0x4f4) * 0x2c));
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar4,uVar6,puVar7,uVar8,uVar9,uVar10);
  }
  return 0;
}

