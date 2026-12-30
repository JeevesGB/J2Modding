// FUN_00444fe5 at 00444fe5

void FUN_00444fe5(void *param_1)

{
  void *pvVar1;
  int *in_EAX;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  void *local_c;
  uint local_8;
  
  pvVar1 = param_1;
  if (param_1 == (void *)0x0) {
    FUN_004c0b34();
  }
  else if ((void *)in_EAX[2] < param_1) {
    pvVar2 = (void *)FUN_00401086((int)param_1 * 0x14);
    pvVar3 = (void *)((in_EAX[1] - *in_EAX) / 0x14);
    if (*in_EAX != 0) {
      local_c = pvVar3;
      if (param_1 <= pvVar3) {
        local_c = param_1;
      }
      if (local_c != (void *)0x0) {
        local_8 = 0;
        param_1 = pvVar2;
        do {
          if (param_1 != (void *)0x0) {
            iVar4 = *in_EAX;
            FUN_0042a38b(param_1,(undefined4 *)(iVar4 + local_8));
            *(undefined4 *)((int)param_1 + 0x10) = ((undefined4 *)(iVar4 + local_8))[4];
          }
          local_8 = local_8 + 0x14;
          param_1 = (void *)((int)param_1 + 0x14);
          local_c = (void *)((int)local_c - 1);
        } while (local_c != (void *)0x0);
      }
      local_8 = 0;
      if ((in_EAX[1] - *in_EAX) / 0x14 != 0) {
        param_1 = (void *)0x0;
        do {
          if (*(int *)(*in_EAX + (int)param_1) != 0) {
            FUN_0056e3b0(*(int *)(*in_EAX + (int)param_1));
          }
          local_8 = local_8 + 1;
          param_1 = (void *)((int)param_1 + 0x14);
        } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0x14));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = (int)pvVar2;
    in_EAX[1] = (int)((int)pvVar3 * 0x14 + (int)pvVar2);
    in_EAX[2] = (int)pvVar1;
  }
  else {
    if (param_1 < (void *)((in_EAX[1] - *in_EAX) / 0x14)) {
      iVar4 = (int)param_1 * 0x14;
      do {
        if (*(int *)(*in_EAX + iVar4) != 0) {
          FUN_0056e3b0(*(int *)(*in_EAX + iVar4));
        }
        param_1 = (void *)((int)param_1 + 1);
        iVar4 = iVar4 + 0x14;
      } while (param_1 < (void *)((in_EAX[1] - *in_EAX) / 0x14));
    }
    if (pvVar1 < (void *)((in_EAX[1] - *in_EAX) / 0x14)) {
      in_EAX[1] = (int)pvVar1 * 0x14 + *in_EAX;
    }
  }
  return;
}

