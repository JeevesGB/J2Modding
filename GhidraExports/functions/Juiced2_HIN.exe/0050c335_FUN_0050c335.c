// FUN_0050c335 at 0050c335

undefined4 FUN_0050c335(int param_1,int param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined3 extraout_var;
  int *piVar7;
  byte *pbVar8;
  undefined4 extraout_ECX;
  undefined4 *puVar9;
  int local_34 [4];
  int local_24 [4];
  int local_14 [4];
  
  if (*(int *)(param_1 + 0x68) != 0) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 100) * 4);
    puVar9 = puVar2;
    puVar4 = (undefined4 *)FUN_005169e2();
    iVar5 = FUN_0045ec3d(extraout_ECX,puVar4,(int)puVar9);
    iVar6 = FUN_005169e2();
    *(int *)(iVar6 + 0x10) = iVar5;
    *(int *)(*(int *)(DAT_007992bc + 0x48) + 0xc) = iVar5;
    if (*(int *)(param_1 + 0x40) == 1) {
      if (puVar2 != *(undefined4 **)(DAT_007a08e8[0x13] + 0x40)) {
        FUN_004cea2e();
        iVar5 = DAT_007a08e8[0x22];
        iVar6 = FUN_00466e62((int)puVar2);
        if (iVar6 == 0) {
          iVar6 = FUN_00466950(iVar5,1,0,1,1,(int *)0x0);
        }
        pfVar1 = (float *)(*(int *)(*(int *)(DAT_007992bc + 100) + 0x878) * 0x1b0 + 0x1c +
                          *(int *)(DAT_007992bc + 100));
        FUN_0050b8aa(iVar6,*pfVar1 * 0.01,pfVar1[1] * 0.01);
        FUN_004ce916(DAT_007a08e8);
      }
      FUN_00551ae0(*(int *)(param_2 + 0xcc),1,"mod_main");
    }
    else {
      if (puVar2 != *(undefined4 **)(DAT_007a08e8[0x13] + 0x40)) {
        FUN_004cea2e();
      }
      FUN_00408e32(1);
      FUN_004c7e9d(puVar2);
      if ((DAT_007a08e8[0x13d] == 3) &&
         (bVar3 = FUN_004c8e89(), piVar7 = DAT_007a08e8, CONCAT31(extraout_var,bVar3) == 0)) {
        bVar3 = DAT_007a09f4 == 0;
        DAT_007a08e8[0x13d] = 0;
        if (bVar3) {
          FUN_004c7f09(piVar7[0x120]);
          piVar7 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
          DAT_007a0a04 = DAT_007a08e8[0x120] * 0x108 + *piVar7;
        }
        iVar5 = FUN_00589e60();
        if (iVar5 == 0) {
          piVar7 = (int *)(*(int *)(DAT_007a9548 + 0x178) + 0x16c);
          *(undefined4 *)(*piVar7 + 0xe4) = 0;
          *(undefined4 *)(*piVar7 + 0xe8) = 0;
        }
        else {
          piVar7 = (int *)(*(int *)(DAT_007a9548 + 0x178) + 0x16c);
          *(undefined4 *)(*piVar7 + 0xe4) = 1;
          *(undefined4 *)(*piVar7 + 0xe8) = 0;
        }
        FUN_004c6c67();
        FUN_0040c436(local_34);
        FUN_0040c436(local_24);
        FUN_0040c436(local_14);
        FUN_005513a0(0,local_14,local_24,local_34,0,0);
        if (local_14[0] != 0) {
          FUN_0056e3b0(local_14[0]);
        }
        local_14[0] = local_34[0];
        if (local_24[0] != 0) {
          FUN_0056e3b0(local_24[0]);
          local_14[0] = local_34[0];
        }
      }
      else {
        iVar5 = FUN_004c974e();
        iVar6 = FUN_004c93dc(iVar5);
        *(int *)(param_1 + 0x80) = iVar6;
        if ((iVar6 == 6) || (iVar6 != 8)) {
          FUN_004c93fa(iVar5);
          FUN_004c6cc2();
        }
        else {
          FUN_004c93fa(iVar5);
          DAT_007988f0 = FUN_004c9334(iVar5);
        }
        if (DAT_007a09f4 == 0) {
          if (*(int *)(param_1 + 0x80) == 6) {
            iVar5 = FUN_00516b31(-1);
            FUN_004c6bef(*(int *)(iVar5 + 0x960));
            FUN_0040c436(local_14);
            FUN_0040c436(local_24);
          }
          else {
            FUN_004c63ce();
            FUN_0040c436(local_14);
            FUN_0040c436(local_24);
          }
          FUN_0040c436(local_34);
          FUN_005513a0(0,local_34,local_24,local_14,0,0);
          if (local_34[0] != 0) {
            FUN_0056e3b0(local_34[0]);
          }
          if (local_24[0] != 0) {
            FUN_0056e3b0(local_24[0]);
          }
          if (local_14[0] != 0) {
            FUN_0056e3b0(local_14[0]);
          }
          pbVar8 = (byte *)(*(int *)(param_2 + 0x164) + 0x78);
          iVar5 = 6;
          do {
            *pbVar8 = *pbVar8 | 1;
            pbVar8 = pbVar8 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          return 1;
        }
        FUN_004c9732();
        FUN_0040c436(local_14);
        FUN_0040c436(local_24);
        FUN_0040c436(local_34);
        FUN_005513a0(0,local_34,local_24,local_14,0,0);
        if (local_34[0] != 0) {
          FUN_0056e3b0(local_34[0]);
        }
        if (local_24[0] != 0) {
          FUN_0056e3b0(local_24[0]);
        }
      }
      if (local_14[0] != 0) {
        FUN_0056e3b0(local_14[0]);
      }
    }
  }
  return 1;
}

