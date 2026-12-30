// FUN_00535a20 at 00535a20

int FUN_00535a20(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  uint uVar4;
  int extraout_ECX;
  int iVar5;
  int local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = *(int *)(in_EAX + 0x84);
  iVar2 = *(int *)(in_EAX + 0x80);
  local_30 = 1;
  local_2c = 1;
  iVar3 = *(int *)(in_EAX + 0x88);
  iVar5 = *(int *)(in_EAX + 0x80) + iVar3 * 0x48;
  local_40 = 0;
  local_50[1] = 0;
  local_50[0] = 0;
  local_50[2] = 0;
  local_3c = 0x3f800000;
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  if (*(int *)(in_EAX + 0x84) == iVar5) {
    uVar4 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar4 = 1;
    }
    FUN_005352c0(uVar4);
    iVar5 = extraout_ECX;
  }
  iVar3 = *(int *)(in_EAX + 0x84);
  *(int *)(in_EAX + 0x84) = iVar3 + 0x48;
  if (iVar3 != 0) {
    FUN_00535520(iVar5,local_50);
    if (local_50[0] != 0) {
      FUN_0056e3b0(local_50[0]);
    }
  }
  return (iVar1 - iVar2) / 0x48;
}

