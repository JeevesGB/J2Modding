// FUN_0042aa8a at 0042aa8a

void FUN_0042aa8a(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int *in_EAX;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint local_8;
  
  uVar3 = param_1;
  if (param_1 == 0) {
    FUN_0042a668();
  }
  else if ((uint)in_EAX[2] < param_1) {
    puVar4 = (undefined4 *)FUN_00401086(param_1 << 4);
    uVar6 = in_EAX[1] - *in_EAX >> 4;
    if (*in_EAX != 0) {
      puVar1 = puVar4;
      uVar2 = uVar6;
      if (param_1 <= uVar6) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (puVar1 != (undefined4 *)0x0) {
          FUN_0040c924(puVar1);
        }
        puVar1 = puVar1 + 4;
      }
      local_8 = 0;
      if (in_EAX[1] - *in_EAX >> 4 != 0) {
        param_1 = 0;
        do {
          if (*(int *)(*in_EAX + param_1) != 0) {
            FUN_0056e3b0(*(int *)(*in_EAX + param_1));
          }
          local_8 = local_8 + 1;
          param_1 = param_1 + 0x10;
        } while (local_8 < (uint)(in_EAX[1] - *in_EAX >> 4));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = (int)puVar4;
    in_EAX[1] = (int)(puVar4 + uVar6 * 4);
    in_EAX[2] = uVar3;
  }
  else {
    if (param_1 < (uint)(in_EAX[1] - *in_EAX >> 4)) {
      iVar5 = param_1 << 4;
      do {
        if (*(int *)(*in_EAX + iVar5) != 0) {
          FUN_0056e3b0(*(int *)(*in_EAX + iVar5));
        }
        param_1 = param_1 + 1;
        iVar5 = iVar5 + 0x10;
      } while (param_1 < (uint)(in_EAX[1] - *in_EAX >> 4));
    }
    if (uVar3 < (uint)(in_EAX[1] - *in_EAX >> 4)) {
      in_EAX[1] = uVar3 * 0x10 + *in_EAX;
    }
  }
  return;
}

