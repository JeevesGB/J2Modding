// FUN_004c1834 at 004c1834

void FUN_004c1834(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *local_c;
  uint local_8;
  
  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    FUN_004c0b34();
  }
  else if ((undefined4 *)in_EAX[2] < param_1) {
    puVar2 = (undefined4 *)FUN_00401086((int)param_1 * 0x14);
    puVar3 = (undefined4 *)((in_EAX[1] - *in_EAX) / 0x14);
    if (*in_EAX != 0) {
      local_c = puVar3;
      if (param_1 <= puVar3) {
        local_c = param_1;
      }
      if (local_c != (undefined4 *)0x0) {
        local_8 = 0;
        param_1 = puVar2;
        do {
          if (param_1 != (undefined4 *)0x0) {
            iVar4 = *in_EAX;
            FUN_0040c924(param_1);
            param_1[4] = *(undefined4 *)(iVar4 + local_8 + 0x10);
          }
          local_8 = local_8 + 0x14;
          param_1 = param_1 + 5;
          local_c = (undefined4 *)((int)local_c - 1);
        } while (local_c != (undefined4 *)0x0);
      }
      local_8 = 0;
      if ((in_EAX[1] - *in_EAX) / 0x14 != 0) {
        param_1 = (undefined4 *)0x0;
        do {
          if (*(int *)(*in_EAX + (int)param_1) != 0) {
            FUN_0056e3b0(*(int *)(*in_EAX + (int)param_1));
          }
          local_8 = local_8 + 1;
          param_1 = param_1 + 5;
        } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0x14));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = (int)puVar2;
    in_EAX[1] = (int)(puVar2 + (int)puVar3 * 5);
    in_EAX[2] = (int)puVar1;
  }
  else {
    if (param_1 < (undefined4 *)((in_EAX[1] - *in_EAX) / 0x14)) {
      iVar4 = (int)param_1 * 0x14;
      do {
        if (*(int *)(*in_EAX + iVar4) != 0) {
          FUN_0056e3b0(*(int *)(*in_EAX + iVar4));
        }
        param_1 = (undefined4 *)((int)param_1 + 1);
        iVar4 = iVar4 + 0x14;
      } while (param_1 < (undefined4 *)((in_EAX[1] - *in_EAX) / 0x14));
    }
    if (puVar1 < (undefined4 *)((in_EAX[1] - *in_EAX) / 0x14)) {
      in_EAX[1] = (int)puVar1 * 0x14 + *in_EAX;
    }
  }
  return;
}

