// FUN_005846a0 at 005846a0

undefined4 * __thiscall FUN_005846a0(void *this,undefined4 *param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)((int)this + 0x234) == 0) {
    if (in_EAX < (uint)((*(int *)((int)this + 0x150) - *(int *)((int)this + 0x14c)) / 0x160)) {
      iVar2 = *(int *)((int)this + 0x14c);
      if (param_1 != (undefined4 *)0x0) {
        param_1[0x11] = 0;
        param_1[0xf] = 0;
        *(undefined2 *)(param_1 + 0x12) = 0;
      }
      puVar1 = (undefined4 *)(in_EAX * 0x160 + iVar2);
      puVar4 = param_1;
      for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
      return param_1;
    }
  }
  else {
    iVar2 = *(int *)((int)this + 0x178);
    if ((iVar2 != 0) &&
       (in_EAX < (uint)((*(int *)(iVar2 + 0x14c) - *(int *)(iVar2 + 0x148)) / 0x1a0))) {
      puVar1 = (undefined4 *)FUN_005863d0(iVar2);
      if (param_1 != (undefined4 *)0x0) {
        param_1[0x11] = 0;
        param_1[0xf] = 0;
        *(undefined2 *)(param_1 + 0x12) = 0;
      }
      puVar4 = param_1;
      for (iVar2 = 0x14; puVar1 = puVar1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar4 = puVar4 + 1;
      }
      return param_1;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x11] = 0;
    param_1[0xf] = 0;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return param_1;
}

