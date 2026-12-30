// FUN_0043a7d0 at 0043a7d0

void __fastcall FUN_0043a7d0(int param_1)

{
  int iVar1;
  int iVar2;
  void *extraout_ECX;
  void *this;
  void *this_00;
  void *extraout_ECX_00;
  void *this_01;
  void *this_02;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *pvVar3;
  void *this_03;
  void *this_04;
  void *this_05;
  void *this_06;
  uint *this_07;
  uint local_58 [10];
  uint local_30 [11];
  
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_30[5] = 0;
  local_30[6] = 0;
  local_30[7] = 0;
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 100) == 0)) {
    FUN_0043a63c(param_1,param_1);
    local_58[0] = 0;
    local_58[1] = 0;
    local_30[0] = 0;
    local_30[1] = 0;
    pvVar3 = extraout_ECX;
    iVar2 = DAT_007a08e8;
    if (-1 < *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x2c)) {
      if (*(int *)(param_1 + 0x20) == 0) {
        FUN_00401917(*(uint **)(*(int *)(DAT_007a08e8 + 0x3f0) +
                               *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x28) * 4));
        *(undefined4 *)(param_1 + 0x20) = 1;
        *(undefined4 *)(param_1 + 0x24) = 1;
      }
      FUN_00401b1b(local_30);
      if (*(int *)(param_1 + 0x28) == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        FUN_00444bff(this,0);
        pvVar3 = extraout_ECX_02;
        iVar2 = DAT_007a08e8;
      }
      else {
        iVar2 = DAT_007a08e8;
        pvVar3 = this;
        if (local_30[8] == 0) {
          if (*(int *)(param_1 + 0x24) != 0) {
            *(undefined4 *)(param_1 + 0x24) = 0;
            iVar1 = FUN_00408def();
            pvVar3 = this_00;
            iVar2 = DAT_007a08e8;
            if (iVar1 != 0) {
              FUN_00408d1d(this_00,1);
              pvVar3 = extraout_ECX_00;
              iVar2 = DAT_007a08e8;
            }
          }
        }
        else if (*(int *)(param_1 + 0x24) == 0) {
          FUN_00401917(*(uint **)(*(int *)(DAT_007a08e8 + 0x3f0) +
                                 *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x2c) * 4));
          FUN_00444bff(this_01,0);
          iVar2 = FUN_00408def();
          if (iVar2 != 0) {
            FUN_00408d1d(this_02,0);
          }
          iVar2 = DAT_007a08e8;
          FUN_00552300();
          *(undefined4 *)(param_1 + 0x1c) = 1;
          *(undefined4 *)(param_1 + 0x24) = 1;
          pvVar3 = extraout_ECX_01;
        }
      }
    }
    iVar1 = *(int *)(*(int *)(iVar2 + 0x18) + 0x28);
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      FUN_00444bff(pvVar3,0);
    }
    else {
      if (*(int *)(param_1 + 0x18) == 0) {
        FUN_00401917(*(uint **)(*(int *)(iVar2 + 0x3f0) + iVar1 * 4));
        *(undefined4 *)(param_1 + 0x18) = 1;
        *(undefined4 *)(param_1 + 0x1c) = 1;
      }
      FUN_00401b1b(local_58);
      iVar2 = DAT_007a08e8;
      if (*(int *)(param_1 + 0x28) != 0) {
        if (local_58[8] == 0) {
          if (*(int *)(param_1 + 0x1c) != 0) {
            FUN_00444bff(this_03,1);
            *(undefined4 *)(param_1 + 0x1c) = 0;
            iVar2 = FUN_00408def();
            if (iVar2 != 0) {
              FUN_00408d1d(this_04,1);
            }
            FUN_00552300();
            iVar2 = DAT_007a08e8;
          }
        }
        else if (*(int *)(param_1 + 0x1c) == 0) {
          FUN_00401917(*(uint **)(*(int *)(DAT_007a08e8 + 0x3f0) +
                                 *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x28) * 4));
          FUN_00444bff(this_05,0);
          iVar2 = FUN_00408def();
          if (iVar2 != 0) {
            FUN_00408d1d(this_06,0);
          }
          iVar2 = DAT_007a08e8;
          FUN_00552300();
          *(undefined4 *)(param_1 + 0x1c) = 1;
          *(undefined4 *)(param_1 + 0x24) = 1;
        }
      }
    }
    if ((*(int *)(iVar2 + 0x4c) != 0) &&
       (iVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(iVar2 + 0x4c) + 8) + 8) + 0x50))(),
       iVar2 == 0)) {
      return;
    }
    iVar2 = FUN_0040b489();
    if (iVar2 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x1dc) = 0;
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x2c) < 0) {
        this_07 = (uint *)0x0;
      }
      else {
        this_07 = local_30;
      }
      FUN_0054ea50(this_07,*(int *)(param_1 + 8));
    }
    else {
      FUN_0054ea50((void *)0x0,*(int *)(param_1 + 8));
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x1dc) = 1;
    }
  }
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_0040232e((uint)(DAT_007a0948 == 0));
  }
  return;
}

