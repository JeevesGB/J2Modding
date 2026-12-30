// FUN_00527ffd at 00527ffd

undefined4 FUN_00527ffd(int param_1)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar1 = FUN_004c219d();
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_004c928a();
  if (*(int *)(param_1 + 0x8c) == 0) {
    if ((iVar1 == 0) && (iVar1 = FUN_004c595d(), iVar1 == 0)) {
      FUN_004c9588();
      FUN_004c941c();
    }
    else {
      iVar1 = FUN_004c928a();
      if ((iVar1 == 4) && (iVar1 = FUN_00550d40(), iVar1 != 0)) {
        *(undefined4 *)(param_1 + 0x8c) = 1;
        pcVar2 = "SelEvent";
        *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
        iVar1 = *(int *)(in_EAX + 0xcc);
        goto LAB_0052816e;
      }
    }
  }
  else if ((iVar1 == 0) && (iVar1 = FUN_00550d40(), iVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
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
    if (local_38[0] == 0) {
      return 1;
    }
    FUN_0056e3b0(local_38[0]);
    return 1;
  }
  iVar1 = FUN_004c595d();
  if (iVar1 != 4) {
    return 0;
  }
  iVar1 = FUN_00550d40();
  if (iVar1 == 0) {
    return 0;
  }
  pcVar2 = "Net2_GroupLobby";
  *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
  iVar1 = *(int *)(in_EAX + 0xcc);
LAB_0052816e:
  FUN_00551ae0(iVar1,1,pcVar2);
  return 1;
}

