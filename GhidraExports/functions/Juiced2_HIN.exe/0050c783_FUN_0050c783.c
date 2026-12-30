// FUN_0050c783 at 0050c783

undefined4 FUN_0050c783(int param_1)

{
  bool bVar1;
  int in_EAX;
  int iVar2;
  byte *pbVar3;
  undefined3 extraout_var;
  char *pcVar4;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar2 = FUN_004c219d();
    if (iVar2 != 0) {
      pbVar3 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
      iVar2 = 6;
      do {
        *pbVar3 = *pbVar3 | 1;
        pbVar3 = pbVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(undefined4 *)(param_1 + 0x38) = 1;
      return 1;
    }
    if ((((DAT_007a09f4 != 0) && (bVar1 = FUN_004c8e89(), CONCAT31(extraout_var,bVar1) == 0)) &&
        (*(int *)(DAT_007a08e8 + 0x4f4) == 0)) && (*(int *)(DAT_007a08e8 + 0x4f0) == 0)) {
      iVar2 = FUN_004c928a();
      if (*(int *)(param_1 + 0x7c) == 0) {
        if ((iVar2 == 0) && (iVar2 = FUN_004c595d(), iVar2 == 0)) {
          FUN_004c9588();
          FUN_004c941c();
          pbVar3 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
          iVar2 = 6;
          do {
            *pbVar3 = *pbVar3 | 1;
            pbVar3 = pbVar3 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          return 1;
        }
        iVar2 = FUN_004c928a();
        if ((iVar2 == 4) && (iVar2 = FUN_00550d40(), iVar2 != 0)) {
          *(undefined4 *)(param_1 + 0x7c) = 1;
          *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
          FUN_005182fd(*(void **)(DAT_007992bc + 100));
          bVar1 = DAT_007a09f4 == 0;
          *(undefined4 *)(*(int *)(DAT_007992bc + 100) + 0x884) = 0;
          if (bVar1) {
            pcVar4 = "SelEvent";
          }
          else {
            pcVar4 = "Net2_CustomRaceHub";
          }
          FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,pcVar4);
          pbVar3 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
          iVar2 = 6;
          do {
            *pbVar3 = *pbVar3 | 1;
            pbVar3 = pbVar3 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          return 1;
        }
      }
      else if ((iVar2 == 0) && (iVar2 = FUN_00550d40(), iVar2 != 0)) {
        *(undefined4 *)(param_1 + 0x7c) = 0;
        *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
        if (*(int *)(param_1 + 0x80) == 6) {
          iVar2 = FUN_00516b31(-1);
          if (DAT_007a09fc == 0) {
            FUN_004c6bef(*(int *)(iVar2 + 0x960));
          }
          else {
            FUN_004c6a9c(*(int *)(iVar2 + 0x960));
          }
        }
        else {
          if (*(int *)(param_1 + 0x80) != 8) {
            FUN_004c63ce();
            FUN_0040c436(local_38);
            FUN_0040c436(local_28);
            FUN_0040c436(local_18);
            FUN_005513a0(0,local_18,local_28,local_38,0,0);
            if (local_18[0] != 0) {
              FUN_0056e3b0(local_18[0]);
            }
            local_18[0] = local_38[0];
            if (local_28[0] != 0) {
              FUN_0056e3b0(local_28[0]);
              local_18[0] = local_38[0];
            }
            goto LAB_0050c986;
          }
          iVar2 = FUN_00516b31(-1);
          FUN_004c6d3b(*(int *)(iVar2 + 0x960));
        }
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
LAB_0050c986:
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
        pbVar3 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
        iVar2 = 6;
        do {
          *pbVar3 = *pbVar3 | 1;
          pbVar3 = pbVar3 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        return 1;
      }
    }
    iVar2 = FUN_004c595d();
    if ((iVar2 == 4) && (iVar2 = FUN_00550d40(), iVar2 != 0)) {
      *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
      FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,"Net2_GroupLobby");
      pbVar3 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
      iVar2 = 6;
      do {
        *pbVar3 = *pbVar3 | 1;
        pbVar3 = pbVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return 1;
    }
  }
  iVar2 = 6;
  pbVar3 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
  if (*(int *)(*(int *)(in_EAX + 0xcc) + 0xb8) != 0) {
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return 1;
  }
  do {
    *pbVar3 = *pbVar3 & 0xfe;
    pbVar3 = pbVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 0;
}

