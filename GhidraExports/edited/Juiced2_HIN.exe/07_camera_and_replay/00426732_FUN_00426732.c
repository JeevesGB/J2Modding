// FUN_00426732 at 00426732

void FUN_00426732(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int local_14;
  
  iVar5 = param_1;
  iVar6 = DAT_007992a4;
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
  if (*(int *)(iVar6 + 4) <= *(int *)(param_1 + 0xb8)) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  iVar6 = *(int *)(DAT_007a08e8 + 0x3dc);
  if (*(int *)(iVar6 + 0xb0) != 0) {
    *(undefined4 *)(iVar6 + 0xe0) = DAT_0078f290;
    *(undefined4 *)(iVar6 + 0xb0) = 0;
    *(undefined4 *)(iVar6 + 0xdc) = 0x3e4ccccd;
    FUN_004098d0(0);
    FUN_004098a1(0);
  }
  iVar4 = DAT_007a08e8;
  iVar6 = *(int *)(iVar5 + 0xb8) * 0x80 + 8 + DAT_007992a4;
  uVar1 = *(undefined4 *)(iVar6 + 0x2c);
  *(undefined4 *)(iVar5 + 0xc0) = uVar1;
  *(undefined4 *)(*(int *)(iVar4 + 0x3a4) + 0x748) = uVar1;
  *(int *)(*(int *)(iVar4 + 0x3a4) + 0x680) =
       *(int *)(*(int *)(iVar6 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
  *(undefined4 *)(iVar5 + 0xfc) = 0;
  param_1 = 0;
  FUN_0042b333();
  bVar3 = false;
  if (*(int *)(DAT_007a08e8 + 0x364) == 0) goto LAB_0042698b;
  iVar6 = FUN_00429605(&param_1);
  if (iVar6 == 0) {
    iVar6 = FUN_004295c2(&param_1);
    if (iVar6 == 0) {
      *(uint *)(iVar5 + 0xdc) = *(uint *)(iVar5 + 0xdc) & 0xfffffffd;
      FUN_00427d2a();
      goto LAB_0042698b;
    }
  }
  iVar6 = DAT_007a08e8;
  *(int *)(iVar5 + 0xfc) = param_1;
  if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x3a4) + 0x748) + 0x274) + 0x10) + 4) !=
      1) {
    pcVar7 = FUN_00570320();
    if (pcVar7 != (char *)0x0) {
      bVar3 = true;
    }
  }
  iVar6 = *(int *)(iVar5 + 0xfc);
  if (iVar6 == 0) goto LAB_0042698b;
  if ((*(int *)(iVar6 + 0x58) != 0) || (bVar3)) {
    *(undefined4 *)(iVar6 + 200) = 0;
    FUN_00427d2a();
    if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x748) + 0x274) + 0x10)
                + 4) == 1) {
      iVar6 = FUN_00427b9a(iVar5);
      if (iVar6 == 0) goto LAB_00426967;
    }
    else {
LAB_00426967:
      FUN_00428173();
    }
    uVar2 = *(uint *)(iVar5 + 0x100);
    *(uint *)(iVar5 + 0xdc) = *(uint *)(iVar5 + 0xdc) | 2;
  }
  else {
    *(undefined4 *)(iVar6 + 200) = 0;
    iVar6 = FUN_004153c2(*(char **)(*(int *)(iVar5 + 0xfc) + 0x6c));
    if (-1 < iVar6) {
      iVar6 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + iVar6 * 4);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 100) != 1)) {
        FUN_00429900(*(int *)(DAT_007a08e8 + 0x364),*(undefined4 **)(iVar5 + 0xfc));
      }
    }
    FUN_004269a0(*(char **)(*(int *)(iVar5 + 0xfc) + 0x6c));
    uVar2 = *(uint *)(iVar5 + 0x100);
    *(uint *)(iVar5 + 0xdc) = *(uint *)(iVar5 + 0xdc) & 0xfffffffd;
  }
  *(uint *)(iVar5 + 0x100) = uVar2 & 0xfffff3cf | 0x3cf;
LAB_0042698b:
  if (local_14 != 0) {
    FUN_0056e3b0(local_14);
  }
  return;
}

