// FUN_00488622 at 00488622

int FUN_00488622(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  wchar_t local_4e0 [512];
  char local_e0 [128];
  undefined *local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  int local_54;
  code *local_50;
  undefined4 local_4c;
  int local_20;
  void *local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  int local_10;
  void *local_c;
  
  _memset(local_e0,0,0x80);
  iVar2 = (*DAT_00cc74e6)(param_1);
  if (iVar2 == 0) {
    if (param_3 == 0) {
      iVar2 = (*DAT_009e8780)(param_1);
    }
    else {
      _mbstowcs(local_4e0,param_1,0x400);
      iVar2 = (*DAT_009e8784)(local_4e0);
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  DAT_009e8774 = FUN_004718d0(0,&local_10,0,param_1);
  if (DAT_009e8774 == 0) {
    return iVar2;
  }
  if (*(short *)(DAT_009e8774 + 0x20) == 1) {
    if (*(short *)(DAT_009e8774 + 0x22) != 0) {
      *(undefined1 **)(DAT_009e8774 + 0x34) = &LAB_00446008;
    }
    if (*(short *)(DAT_009e8774 + 0x20) == 1) {
      if (1 < *(ushort *)(DAT_009e8774 + 0x22)) {
        *(undefined1 **)(DAT_009e8774 + 0x38) = &LAB_00541f46;
      }
      if ((*(short *)(DAT_009e8774 + 0x20) == 1) && (3 < *(ushort *)(DAT_009e8774 + 0x22))) {
        *(int *)(DAT_009e8774 + 0x7c) = iVar2;
      }
    }
  }
  if (((*(ushort *)(DAT_009e8774 + 0x20) != 1) ||
      ((((*(short *)(DAT_009e8774 + 0x22) != 4 && (*(short *)(DAT_009e8774 + 0x22) != 3)) &&
        (*(short *)(DAT_009e8774 + 0x22) != 2)) &&
       ((*(short *)(DAT_009e8774 + 0x22) != 1 && (*(short *)(DAT_009e8774 + 0x22) != 0)))))) &&
     (DAT_009dbd20 != 0)) {
    _sprintf(local_e0,s_7001F3570AB3B5A4E1FC349829970084_00c623f8,
             (uint)*(ushort *)(DAT_009e8774 + 0x20),(uint)*(ushort *)(DAT_009e8774 + 0x22));
    FUN_00597110(local_e0);
    FUN_00596600();
  }
  if (((DAT_009e8798 != 0) || (DAT_009e8798 = FUN_004703c0(0,0,0), DAT_009e8798 != 0)) &&
     ((iVar3 = _memcmp((void *)(DAT_009e8774 + 8),(void *)(DAT_009e8798 + 100),0x10), iVar3 != 0 &&
      (DAT_009dbd20 != 0)))) {
    _sprintf(local_e0,s_7001B0737F9121514C02AEA0A1D6DEC3_00c62390);
    FUN_00597110(local_e0);
    FUN_00596600();
  }
  local_60 = PTR_DAT_00a0f9f0;
  DAT_009e8794 = *(int *)(DAT_009e8774 + 0x2c) + DAT_009e8774;
  FUN_004879d9(DAT_009e8794,*(int *)(DAT_009e8774 + 0x28) * 0x14,&DAT_009e8758);
  local_c = operator_new(0x10);
  if (local_c == (void *)0x0) {
    local_c = (void *)0x0;
  }
  else {
    *(undefined4 *)((int)local_c + 4) = 0;
    *(undefined4 *)((int)local_c + 8) = 0;
    *(undefined4 *)((int)local_c + 0xc) = 0;
  }
  local_1c = local_c;
  local_20 = iVar2;
  FUN_00488149(local_18,&local_20);
  local_14 = 0;
  if (*(int *)(DAT_009e8774 + 0x28) == 0) {
    if (*(int *)(DAT_009e8774 + 4) == 0) {
      return iVar2;
    }
    pcVar1 = (code *)(*(int *)(DAT_009e8774 + 4) + iVar2);
    if (param_2 == 1) {
      iVar3 = (*pcVar1)(iVar2,1,0);
      if (iVar3 == 0) {
        (*pcVar1)(iVar2,0,0);
        (*DAT_009e8790)(iVar2);
        return 0;
      }
      return iVar2;
    }
    iVar3 = DAT_009e8778 * 0x14;
    *(code **)(&DAT_009e3938 + iVar3) = pcVar1;
    *(int *)(&DAT_009e393c + iVar3) = *(int *)(local_10 + 0x28) + iVar2;
    *(int *)(&DAT_009e3940 + iVar3) = iVar2;
    *(undefined4 *)(&DAT_009e3944 + iVar3) = param_4;
    *(undefined4 *)(&DAT_009e3948 + iVar3) = 0;
    DAT_009e8778 = DAT_009e8778 + 1;
    return iVar2;
  }
  local_60 = PTR_DAT_00a0f9f0;
  local_54 = DAT_009e8794;
  local_5c = 0x5dea2901;
  local_58 = &DAT_009e8774;
  local_50 = FUN_00476caa;
  local_4c = 0x14;
  iVar2 = thunk_FUN_00df5014(&local_60);
  return iVar2;
}

