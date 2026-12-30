// FUN_0050e22a at 0050e22a

void FUN_0050e22a(int param_1)

{
  int in_EAX;
  int iVar1;
  byte *pbVar2;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar1 = FUN_004c219d();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar1 = FUN_004c595d();
      if (iVar1 != 2) {
        *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
        iVar1 = FUN_004c67db();
        if (iVar1 == 0) {
          pbVar2 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
          iVar1 = 6;
          do {
            *pbVar2 = *pbVar2 & 0xfe;
            pbVar2 = pbVar2 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
          *(undefined4 *)(param_1 + 0x28) = 0;
        }
        else {
          iVar1 = FUN_00516b31(-1);
          if (*(int *)(iVar1 + 0x960) == 0) {
            DAT_00798a44 = 1;
            iVar1 = FUN_004c974e();
            FUN_004c93fa(iVar1);
            FUN_005105a7();
          }
          else {
            iVar1 = FUN_004c974e();
            FUN_004c93fa(iVar1);
            FUN_004c6cc2();
            FUN_004c9732();
            FUN_0040c436(local_18);
            FUN_0040c436(local_28);
            FUN_0040c436(local_38);
            FUN_005513a0(0,local_38,local_28,local_18,0,0);
            if (local_38[0] != 0) {
              FUN_0056e3b0(local_38[0]);
            }
            if (local_28[0] != 0) {
              FUN_0056e3b0(local_28[0]);
            }
            if (local_18[0] != 0) {
              FUN_0056e3b0(local_18[0]);
            }
            *(undefined4 *)(param_1 + 0x2c) = 1;
          }
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x30) != 0) {
        iVar1 = FUN_004c928a();
        if (iVar1 == 0) {
          iVar1 = FUN_00550d40();
          if (iVar1 != 0) {
            *(undefined4 *)(param_1 + 0x30) = 0;
            *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
            DAT_00798a44 = 2;
            FUN_004c6bef(1);
            FUN_0040c436(local_38);
            FUN_0040c436(local_28);
            FUN_0040c436(local_18);
            FUN_005513a0(0,local_18,local_28,local_38,0,0);
            if (local_18[0] != 0) {
              FUN_0056e3b0(local_18[0]);
            }
            if (local_28[0] != 0) {
              FUN_0056e3b0(local_28[0]);
            }
            if (local_38[0] != 0) {
              FUN_0056e3b0(local_38[0]);
            }
          }
        }
      }
      iVar1 = FUN_004c595d();
      if (iVar1 == 4) {
        iVar1 = FUN_00550d40();
        if (iVar1 != 0) {
          *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
          FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,"Net2_GroupLobby");
        }
      }
    }
  }
  return;
}

