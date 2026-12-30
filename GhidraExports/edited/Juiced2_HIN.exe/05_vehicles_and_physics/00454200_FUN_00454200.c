// FUN_00454200 at 00454200

void __fastcall FUN_00454200(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_c;
  uint local_8;
  
  if (in_EAX == 0) {
    FUN_004537a4();
  }
  else if ((uint)param_1[2] < in_EAX) {
    iVar2 = FUN_00401086(in_EAX * 0x50);
    uVar1 = (param_1[1] - *param_1) / 0x50;
    if (*param_1 != 0) {
      local_c = uVar1;
      if (in_EAX <= uVar1) {
        local_c = in_EAX;
      }
      if (local_c != 0) {
        local_8 = 0;
        iVar3 = iVar2;
        do {
          if (iVar3 != 0) {
            FUN_00453a2b(iVar3,*param_1 + local_8);
          }
          local_8 = local_8 + 0x50;
          iVar3 = iVar3 + 0x50;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      local_8 = 0;
      if ((param_1[1] - *param_1) / 0x50 != 0) {
        iVar3 = 0;
        do {
          if (*(int *)(*param_1 + iVar3) != 0) {
            FUN_0056e3b0(*(int *)(*param_1 + iVar3));
          }
          local_8 = local_8 + 1;
          iVar3 = iVar3 + 0x50;
        } while (local_8 < (uint)((param_1[1] - *param_1) / 0x50));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = iVar2;
    param_1[1] = uVar1 * 0x50 + iVar2;
    param_1[2] = in_EAX;
  }
  else {
    if (in_EAX < (uint)((param_1[1] - *param_1) / 0x50)) {
      iVar2 = in_EAX * 0x50;
      local_8 = in_EAX;
      do {
        if (*(int *)(*param_1 + iVar2) != 0) {
          FUN_0056e3b0(*(int *)(*param_1 + iVar2));
        }
        local_8 = local_8 + 1;
        iVar2 = iVar2 + 0x50;
      } while (local_8 < (uint)((param_1[1] - *param_1) / 0x50));
    }
    if (in_EAX < (uint)((param_1[1] - *param_1) / 0x50)) {
      param_1[1] = in_EAX * 0x50 + *param_1;
    }
  }
  return;
}

