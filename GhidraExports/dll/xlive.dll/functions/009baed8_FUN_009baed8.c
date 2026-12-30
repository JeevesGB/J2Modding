// FUN_009baed8 at 009baed8

int __fastcall FUN_009baed8(int *param_1)

{
  int iVar1;
  uint uVar2;
  int local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (-1 < iVar1) {
    iVar1 = FUN_009bae86(0);
    while (-1 < iVar1) {
      if (local_8 == 0) {
        if ((char)param_1[0x105] != ']') goto LAB_009baf95;
        local_8 = 1;
      }
      else {
        if (local_8 == 1) {
          if ((char)param_1[0x105] == ']') {
            local_8 = 2;
            goto LAB_009bafd0;
          }
        }
        else {
          if ((char)param_1[0x105] == '>') {
            iVar1 = (**(code **)(*param_1 + 0x10))
                              (param_1 + 2,(param_1[0x103] - (int)param_1) + -8,0);
            if (iVar1 < 0) {
              return iVar1;
            }
            param_1[0x103] = (int)(param_1 + 2);
            iVar1 = (**(code **)(*param_1 + 0x14))();
            if (iVar1 < 0) {
              return iVar1;
            }
            return 0;
          }
          if (((char)param_1[0x105] == ']') || (local_8 == 0)) goto LAB_009baf95;
        }
        do {
          *(undefined1 *)param_1[0x103] = 0x5d;
          param_1[0x103] = param_1[0x103] + 1;
          uVar2 = (param_1[0x103] - (int)param_1) - 8;
          if (0x3ff < uVar2) {
            iVar1 = (**(code **)(*param_1 + 0x10))(param_1 + 2,uVar2,1);
            if (iVar1 < 0) {
              return iVar1;
            }
            param_1[0x103] = (int)(param_1 + 2);
          }
          local_8 = local_8 + -1;
        } while (local_8 != 0);
LAB_009baf95:
        *(char *)param_1[0x103] = (char)param_1[0x105];
        param_1[0x103] = param_1[0x103] + 1;
        uVar2 = (param_1[0x103] - (int)param_1) - 8;
        if (0x3ff < uVar2) {
          iVar1 = (**(code **)(*param_1 + 0x10))(param_1 + 2,uVar2,1);
          if (iVar1 < 0) {
            return iVar1;
          }
          param_1[0x103] = (int)(param_1 + 2);
        }
      }
LAB_009bafd0:
      iVar1 = FUN_009bae86(0);
    }
  }
  return iVar1;
}

