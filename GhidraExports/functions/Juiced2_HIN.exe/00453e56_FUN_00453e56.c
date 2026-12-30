// FUN_00453e56 at 00453e56

void FUN_00453e56(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *in_EAX;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    FUN_0045367d();
  }
  else if ((uint)in_EAX[2] < param_1) {
    iVar4 = FUN_00401086(param_1 << 5);
    uVar5 = in_EAX[1] - *in_EAX >> 5;
    if (*in_EAX != 0) {
      local_c = uVar5;
      if (param_1 <= uVar5) {
        local_c = param_1;
      }
      if (local_c != 0) {
        puVar3 = (undefined4 *)(iVar4 + 0x18);
        do {
          if (puVar3 != (undefined4 *)0x18) {
            iVar1 = *in_EAX + (-0x18 - iVar4);
            FUN_00453ba1();
            puVar3[-1] = *(undefined4 *)((int)puVar3 + iVar1 + 0x14);
            *puVar3 = *(undefined4 *)((int)puVar3 + iVar1 + 0x18);
            puVar3[1] = *(undefined4 *)((int)puVar3 + iVar1 + 0x1c);
          }
          puVar3 = puVar3 + 8;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      local_8 = 0;
      if (in_EAX[1] - *in_EAX >> 5 != 0) {
        param_1 = 0;
        do {
          if (*(int *)(*in_EAX + param_1) != 0) {
            FUN_0056e3b0(*(int *)(*in_EAX + param_1));
          }
          local_8 = local_8 + 1;
          param_1 = param_1 + 0x20;
        } while (local_8 < (uint)(in_EAX[1] - *in_EAX >> 5));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = iVar4;
    in_EAX[1] = uVar5 * 0x20 + iVar4;
    in_EAX[2] = uVar2;
  }
  else {
    if (param_1 < (uint)(in_EAX[1] - *in_EAX >> 5)) {
      iVar4 = param_1 << 5;
      do {
        if (*(int *)(*in_EAX + iVar4) != 0) {
          FUN_0056e3b0(*(int *)(*in_EAX + iVar4));
        }
        param_1 = param_1 + 1;
        iVar4 = iVar4 + 0x20;
      } while (param_1 < (uint)(in_EAX[1] - *in_EAX >> 5));
    }
    if (uVar2 < (uint)(in_EAX[1] - *in_EAX >> 5)) {
      in_EAX[1] = uVar2 * 0x20 + *in_EAX;
    }
  }
  return;
}

