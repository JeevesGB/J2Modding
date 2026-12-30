// FUN_0044bd42 at 0044bd42

void FUN_0044bd42(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *_Str2;
  int iVar3;
  uint uVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  uint uVar5;
  int *piVar6;
  int local_cc [8];
  uint local_ac [8];
  int local_8c;
  int local_88;
  int local_84;
  int local_80 [4];
  int local_70;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  int *local_50;
  undefined1 local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_88 = param_1;
  local_8c = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),param_2);
  uVar5 = *(uint *)(DAT_007992a4 + 4);
  uVar4 = 0;
  if (uVar5 != 0) {
    local_50 = (int *)(DAT_007992a4 + 0x34);
    do {
      iVar3 = *(int *)(*(int *)(*local_50 + 0x278) + 0x7c);
      iVar1 = *(int *)(*(int *)(*local_50 + 0x278) + 0x5c);
      local_50 = local_50 + 0x20;
      local_ac[uVar4] = uVar4;
      local_cc[uVar4] = iVar3 + iVar1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  local_50 = (int *)0x0;
  local_58 = uVar5 - 1;
  if (0 < (int)(uVar5 - 1)) {
    do {
      iVar3 = local_cc[(int)local_50 + 1];
      iVar1 = local_cc[(int)local_50];
      if (iVar1 < iVar3) {
        local_cc[(int)local_50 + 1] = iVar1;
        uVar5 = local_ac[(int)local_50 + 1];
        local_cc[(int)local_50] = iVar3;
        uVar4 = local_ac[(int)local_50];
        local_ac[(int)local_50] = uVar5;
        local_ac[(int)local_50 + 1] = uVar4;
        local_50 = (int *)0xffffffff;
      }
      local_50 = (int *)((int)local_50 + 1);
    } while ((int)local_50 < local_58);
  }
  local_54 = 0;
  local_58 = param_2 * 0x50 + 0x2c;
  iVar3 = DAT_007992a4;
  do {
    uVar5 = local_54;
    iVar1 = *(int *)(local_88 + 0x34);
    iVar2 = *(int *)(local_58 + -0x10 + iVar1);
    local_64 = *(int *)(local_58 + 0x10 + iVar1);
    local_80[2] = local_64;
    local_84 = *(int *)(local_58 + iVar1);
    local_80[1] = *(int *)(local_58 + iVar1);
    uVar4 = *(uint *)(iVar3 + 4);
    if (*(uint *)(local_88 + 0x44) <= *(uint *)(iVar3 + 4)) {
      uVar4 = *(uint *)(local_88 + 0x44);
    }
    local_80[0] = iVar2;
    if (local_54 < uVar4) {
      FUN_0040c3c2(local_80 + 3);
      uVar4 = local_ac[uVar5];
      local_70 = local_80[3];
      _Str2 = (char *)FUN_004f67a4();
      iVar3 = __stricmp(&DAT_0071e270,_Str2);
      if (iVar3 != 0) {
        FUN_004f67a4();
      }
      FUN_0040c4c2((uint *)(local_80 + 3));
      this = extraout_ECX;
      if (iVar2 != 0) {
        FUN_005649e0();
        this = extraout_ECX_00;
      }
      local_70 = local_80[3];
      FUN_00407d83(this,local_cc[uVar5],(int)local_4c);
      FUN_0040c4c2((uint *)(local_80 + 3));
      if (local_84 != 0) {
        FUN_005649e0();
      }
      FUN_00407bdf();
      if (local_64 != 0) {
        FUN_005649e0();
      }
      iVar3 = DAT_007992a4;
      iVar1 = *(int *)(uVar4 * 0x80 + 0x34 + DAT_007992a4);
      if ((*(int *)(DAT_007992a8 + 0x18) == 0x10) && (*(int *)(*(int *)(iVar1 + 0x274) + 0xc) != 0))
      {
        local_60 = -0x45eaeb;
        piVar6 = (int *)local_60;
      }
      else if (iVar1 == local_8c) {
        local_5c = -0x3637eb;
        piVar6 = (int *)local_5c;
      }
      else {
        local_50 = (int *)0xffffffff;
        piVar6 = local_50;
      }
      FUN_0044bfd7((int)local_80,piVar6);
      if (local_80[3] != 0) {
        FUN_0056e3b0(local_80[3]);
        iVar3 = DAT_007992a4;
      }
    }
    else {
      uVar5 = 0;
      do {
        if (local_80[uVar5] != 0) {
          local_64 = 1;
          FUN_0047f22c(local_80[uVar5] + 0x5c);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 3);
    }
    local_54 = local_54 + 1;
    local_58 = local_58 + 4;
  } while (local_54 < 4);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

