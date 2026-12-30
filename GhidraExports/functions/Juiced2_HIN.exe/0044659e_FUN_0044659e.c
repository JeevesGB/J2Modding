// FUN_0044659e at 0044659e

void FUN_0044659e(int param_1)

{
  byte *pbVar1;
  int in_EAX;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int local_18 [5];
  
  iVar3 = *(int *)(param_1 + 0x164);
  pbVar1 = (byte *)(iVar3 + 0x78);
  iVar4 = 6;
  pbVar2 = pbVar1;
  do {
    *pbVar2 = *pbVar2 | 1;
    pbVar2 = pbVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_00446574();
  if (*(int *)(in_EAX + 0x28) == 0) {
    *(byte *)(iVar3 + 0x79) = *(byte *)(iVar3 + 0x79) & 0xfe;
  }
  else {
    *pbVar1 = *pbVar1 & 0xfe;
  }
  if ((((*(int *)(in_EAX + 0x14) == 0) && (*(int *)(in_EAX + 0x10) != 0)) &&
      (iVar4 = FUN_004f7790(DAT_007992b4), 0 < iVar4)) || (DAT_007a0954 != 0)) {
    *(byte *)(iVar3 + 0x7a) = *(byte *)(iVar3 + 0x7a) & 0xfe;
    FUN_0040c436(local_18);
    FUN_00561300(2,local_18,-1);
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  iVar3 = FUN_004c7d6e();
  if (iVar3 == 0) {
    FUN_0056a3d0("INFO_MESSAGE",0);
  }
  else {
    FUN_0056a230("INFO_MESSAGE",0);
  }
  return;
}

