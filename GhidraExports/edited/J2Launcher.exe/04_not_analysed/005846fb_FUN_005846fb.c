// FUN_005846fb at 005846fb

int __thiscall FUN_005846fb(int param_1,void *param_2,void *param_3,void *param_4)

{
  int iVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  byte local_43c;
  char acStack_43b [7];
  int local_434;
  undefined1 auStack_430 [1012];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [16];
  undefined1 local_1c [4];
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_8 = 1;
  local_c = FUN_00583a02(*(undefined4 *)(param_1 + 0x30));
  if (local_c == 0) {
    return 1;
  }
  _memset(local_18,0,8);
  pcVar3 = DAT_00cc75ae;
  cVar4 = (*DAT_00cc75ae)(local_c,0x41018,0,0,local_18,8,local_10,0);
  if (cVar4 != '\0') {
    _memset(&local_43c,0,0x400);
    cVar4 = (*pcVar3)(local_c,0x4100c,0,0,&local_43c,0x400,local_10,0);
    if (cVar4 != '\0') {
      bVar2 = false;
      iVar7 = 0;
      if (local_43c == 0) {
        return local_8;
      }
      piVar6 = &local_434;
      do {
        if (bVar2) break;
        for (iVar1 = *piVar6; iVar1 != 0; iVar1 = *(int *)(auStack_430 + iVar1 + -4)) {
          if ((acStack_43b[iVar1] == (char)local_18._6_2_) &&
             (acStack_43b[iVar1 + 1] == SUB21(local_18._6_2_,1))) {
            local_8 = 0;
            FID_conflict__memcpy(local_3c,auStack_430 + iVar1,0x24);
            bVar2 = true;
            break;
          }
        }
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 2;
      } while (iVar7 < (int)(uint)local_43c);
      goto LAB_0058481d;
    }
  }
  *(undefined4 *)(param_1 + 4) = 2;
  uVar5 = (*DAT_00cc7492)();
  *(undefined4 *)(param_1 + 8) = uVar5;
  _strncpy((char *)(param_1 + 0xc),s_DeviceIoControl_00c63a98,0x20);
LAB_0058481d:
  if (local_8 == 0) {
    _memset(param_2,0,9);
    _memset(param_3,0,0x11);
    _memset(param_4,0,5);
    FID_conflict__memcpy(param_2,local_34,8);
    FID_conflict__memcpy(param_3,local_2c,0x10);
    FID_conflict__memcpy(param_4,local_1c,4);
  }
  return local_8;
}

