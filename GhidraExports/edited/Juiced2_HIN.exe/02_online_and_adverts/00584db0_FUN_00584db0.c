// FUN_00584db0 at 00584db0

undefined4 * __thiscall FUN_00584db0(void *this,undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (((*(int *)((int)this + 0x470) == 4) && (*(int *)((int)this + 0x34) == 0)) &&
     (*(short *)((int)this + 0x38) == *(short *)((int)this + 0xa4))) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[0x11] = 0;
      param_1[0xf] = 0;
      *(undefined2 *)(param_1 + 0x12) = 0;
    }
    puVar3 = (undefined4 *)((int)this + 0x40);
    puVar4 = param_1;
    for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    return param_1;
  }
  iVar2 = *(int *)((int)this + 0x5dc) - *(int *)((int)this + 0x5d8);
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 0x220 + iVar1 == iVar1) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[0x11] = 0;
      param_1[0xf] = 0;
      *(undefined2 *)(param_1 + 0x12) = 0;
      return param_1;
    }
  }
  else {
    iVar1 = *(int *)((int)this + 0x5d8);
    if (param_1 != (undefined4 *)0x0) {
      param_1[0x11] = 0;
      param_1[0xf] = 0;
      *(undefined2 *)(param_1 + 0x12) = 0;
    }
    puVar3 = (undefined4 *)(iVar1 + 0x38);
    puVar4 = param_1;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return param_1;
}

