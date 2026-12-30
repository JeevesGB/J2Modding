// FUN_004ebcf1 at 004ebcf1

void __thiscall FUN_004ebcf1(void *this,int param_1)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  void *this_00;
  void *this_01;
  void *this_02;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar6;
  uint local_3c;
  uint local_38;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(&local_3c);
  if (*(int *)(param_1 + 0xf4) == 2) {
    uVar6 = 0x3f800000;
  }
  else {
    uVar6 = 0;
  }
  *(undefined4 *)(param_1 + 0x118) = uVar6;
  if (*(int *)(param_1 + 0x108) == 0) {
    iVar3 = *(int *)(DAT_007a08e8 + 0x84);
    iVar4 = *(int *)(param_1 + 0x104) + *(int *)(param_1 + 0xf8) * 9;
    iVar5 = *(int *)(iVar3 + 0xc + iVar4 * 4);
    *(int *)(param_1 + 0x110) =
         (int)((float)(((*(int *)(iVar3 + 0x18 + iVar4 * 4) - iVar5) * *(int *)(param_1 + 0x100)) /
                      *(int *)(*(int *)(param_1 + 0xf8) * 0x24 + 8 + iVar3)) + (float)iVar5);
  }
  else {
    iVar3 = *(int *)(param_1 + 0xf8);
    if (iVar3 == 4) {
      *(undefined4 *)(param_1 + 0x110) = 20000;
    }
    else if (iVar3 == 5) {
      *(undefined4 *)(param_1 + 0x110) = 26000;
    }
    else if (iVar3 == 6) {
      *(undefined4 *)(param_1 + 0x110) = 40000;
    }
    else if (iVar3 == 7) {
      *(undefined4 *)(param_1 + 0x110) = 56000;
    }
    else if (iVar3 == 8) {
      *(undefined4 *)(param_1 + 0x110) = 82000;
    }
    else if (iVar3 == 9) {
      *(undefined4 *)(param_1 + 0x110) = 150000;
    }
    else {
      *(undefined4 *)(param_1 + 0x110) = 12000;
    }
  }
  FUN_0040c480(&local_3c);
  FUN_0040c4c2(&local_3c);
  FUN_0040c515(&local_3c);
  FUN_005649e0();
  FUN_0040c480(&local_3c);
  if ((*(int *)(param_1 + 0xf4) == 0) ||
     ((*(int *)(param_1 + 0x108) != 0 && (*(int *)(param_1 + 0xf4) == 2)))) {
    pbVar1 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    pbVar1 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
    FUN_00561300(0,&local_3c,-1);
  }
  if (*(int *)(param_1 + 0x108) == 0) {
    FUN_0040c480(&local_3c);
    FUN_0040c4c2(&local_3c);
    FUN_0040c515(&local_3c);
    FUN_0040c4c2(&local_3c);
    FUN_0040c515(&local_3c);
    FUN_00570730(extraout_ECX,local_2c," %d");
    FUN_0040c4c2(&local_3c);
  }
  else {
    local_38 = local_3c;
    FUN_0040c4c2(&local_3c);
    FUN_0040c4c2(&local_3c);
    FUN_0040c515(&local_3c);
  }
  FUN_005649e0();
  if ((*(int *)(param_1 + 0xf4) == 4) || (*(int *)(param_1 + 0xf4) == 3)) {
    FUN_00564ad0(*(int *)(param_1 + 0x144));
    FUN_00564ad0(*(int *)(param_1 + 0x148));
    FUN_00564ad0(*(int *)(param_1 + 0x14c));
  }
  if (*(int *)(param_1 + 0xf4) == 1) {
    FUN_0040c480(&local_3c);
    FUN_00407ccd(this_00,*(int *)(param_1 + 0x110));
    FUN_0040c4c2(&local_3c);
    FUN_0040c4c2(&local_3c);
    FUN_005649e0();
    FUN_00564ad0(*(int *)(param_1 + 0x148));
    FUN_00564ad0(*(int *)(param_1 + 0x14c));
  }
  if (*(int *)(param_1 + 0x108) == 0) {
    if (((*(int *)(param_1 + 0xf4) == 2) || (*(int *)(param_1 + 0xf4) == 0)) &&
       (0 < *(int *)(param_1 + 0x100))) {
      piVar2 = (int *)(*(int *)(param_1 + 0xf8) * 0x10 + 4 + *(int *)(DAT_007992bc + 0x28));
      iVar3 = *piVar2;
      if ((piVar2[1] - iVar3) / 0x10c == 0) {
        FUN_00564ad0(*(int *)(param_1 + 0x144));
        FUN_00564ad0(*(int *)(param_1 + 0x148));
        FUN_00564ad0(*(int *)(param_1 + 0x14c));
        goto LAB_004ec42a;
      }
      iVar5 = *(int *)(param_1 + 0x100) + -1 + *(int *)(param_1 + 0x104) * 2;
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      FUN_0040c480(&local_3c);
      FUN_00407ccd(this_01,*(int *)(param_1 + 0x110));
      FUN_0040c4c2(&local_3c);
      FUN_0040c4c2(&local_3c);
      FUN_005649e0();
      FUN_0040c480(&local_3c);
      FUN_005649e0();
      local_38 = local_3c;
      iVar3 = *(int *)(iVar5 * 0x10c + iVar3 + 0x20);
      if (iVar3 == 3) {
        FUN_0040c4c2(&local_3c);
        FUN_0040c4c2(&local_3c);
        FUN_00570730(extraout_ECX_01,local_2c,"%d ");
        FUN_0040c4c2(&local_3c);
        FUN_0040c4c2(&local_3c);
        FUN_0040c515(&local_3c);
      }
      else {
        if (iVar3 == 6) {
          FUN_00462b98();
          FUN_0040c4c2(&local_3c);
          FUN_0040c4c2(&local_3c);
          FUN_00462bb4();
          FUN_0040c4c2(&local_3c);
          FUN_0040c4c2(&local_3c);
        }
        else if (iVar3 - 8U < 2) {
          FUN_0040c4c2(&local_3c);
          FUN_00407d47(this_02,(int)local_2c);
          FUN_0040c4c2(&local_3c);
          FUN_0040c4c2(&local_3c);
        }
        else {
          FUN_0040c4c2(&local_3c);
          FUN_0040c4c2(&local_3c);
          FUN_00570730(extraout_ECX_00,local_2c,"%d ");
          FUN_0040c4c2(&local_3c);
          FUN_0040c515(&local_3c);
        }
        FUN_0040c4c2(&local_3c);
      }
      FUN_005649e0();
    }
    if (*(int *)(param_1 + 0x108) != 0) goto LAB_004ec32d;
  }
  else {
LAB_004ec32d:
    if ((*(int *)(param_1 + 0xf4) == 2) || (*(int *)(param_1 + 0xf4) == 0)) {
      FUN_00564ad0(*(int *)(param_1 + 0x144));
      FUN_00564ad0(*(int *)(param_1 + 0x148));
      FUN_00564ad0(*(int *)(param_1 + 0x14c));
    }
  }
  FUN_00468489();
  FUN_00468489();
  FUN_00570730(extraout_ECX_02,local_2c,"%d ");
  local_38 = local_3c;
  FUN_0040c4c2(&local_3c);
  FUN_0040c515(&local_3c);
  FUN_005649e0();
  FUN_00570730(extraout_ECX_03,local_2c,"%d ");
  local_38 = local_3c;
  FUN_0040c4c2(&local_3c);
  FUN_0040c515(&local_3c);
  FUN_005649e0();
LAB_004ec42a:
  if (local_3c != 0) {
    FUN_0056e3b0(local_3c);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

