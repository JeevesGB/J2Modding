// FUN_0055a9d0 at 0055a9d0

int FUN_0055a9d0(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_38 [7];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [2];
  undefined4 local_8;
  
  local_8 = FUN_0086b92a(1,0x19);
  if (param_1 == 0) {
    if (param_2 < 7) {
      if (param_2 == 6) {
LAB_0055aa03:
        uVar4 = 0x15;
        goto LAB_0055aa78;
      }
      if (param_2 != 2) {
        if ((param_2 == 3) || (param_2 != 4)) goto LAB_0055aa39;
        goto LAB_0055aa03;
      }
      uVar4 = FUN_0086b92a(1,0x17);
      local_1c = FUN_0086b92a(1,0x1e);
      uVar5 = 0x1c;
      goto LAB_0055aa8a;
    }
    if ((param_2 != 0x4006) && ((param_2 == 0x8001 || ((0x800f < param_2 && (param_2 < 0x8012))))))
    {
      uVar4 = 0x18;
      goto LAB_0055aa78;
    }
LAB_0055aa39:
    uVar4 = FUN_0086b92a(1,0x16);
    local_1c = FUN_0086b92a(1,0x1b);
    local_18 = FUN_0086b92a(1,0x1d);
    local_14 = FUN_0086b92a(1,0x1a);
    uVar5 = 3;
  }
  else {
    if (param_2 == 3) {
      uVar4 = 0x14;
    }
    else {
      uVar4 = 0x13;
    }
LAB_0055aa78:
    uVar4 = FUN_0086b92a(1,uVar4);
    local_1c = FUN_0086b92a(1,0x1d);
    uVar5 = 0x1a;
LAB_0055aa8a:
    local_18 = FUN_0086b92a(1,uVar5);
    uVar5 = 2;
  }
  piVar2 = local_38;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  iVar1 = FUN_0053ade2(0xff,local_8,uVar4,uVar5,&local_1c,1,1,local_10,local_38);
  if (iVar1 != 0x3e5) {
    return 0x65b;
  }
  while (local_38[0] == 0x3e5) {
    Sleep(0x32);
  }
  iVar1 = FUN_005384ef(local_38,0,1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_1 != 0) {
    bVar3 = local_10[0] == 0;
    goto LAB_0055ab3d;
  }
  if (param_2 == 2) {
    if (local_10[0] != 0) {
      return 0;
    }
    FUN_0089fccd();
    return 0;
  }
  if ((param_2 == 4) || (param_2 == 0x8001)) {
    if (local_10[0] == 0) {
      FUN_0055d197();
      goto LAB_0055ab1d;
    }
  }
  else {
LAB_0055ab1d:
    if (local_10[0] == 0) {
      FUN_0055a970();
      return 0;
    }
  }
  bVar3 = local_10[0] == 1;
LAB_0055ab3d:
  if (bVar3) {
    FUN_0055d197();
  }
  return 0;
}

