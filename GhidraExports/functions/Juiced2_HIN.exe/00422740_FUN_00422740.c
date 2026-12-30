// FUN_00422740 at 00422740

undefined4 __thiscall FUN_00422740(void *this,undefined4 *param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)((int)this + 0x14);
  if (((iVar1 == *(int *)((int)this + 0x18)) &&
      (*(uint *)((int)this + 0x80) <= *(uint *)((int)this + 0x7c))) ||
     ((iVar1 == *(int *)((int)this + 0x18) && (0xef < (uint)(*(int *)((int)this + 0x7c) + in_EAX))))
     ) {
    uVar2 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 0x7c) + in_EAX;
    if (uVar4 < 0xf0) {
      iVar1 = iVar1 * 0x2dfc + uVar4 * 0x31 + 0xc;
    }
    else {
      iVar1 = iVar1 * 0x2dfc + (uVar4 - 0xf0) * 0x31 + 0x2e08;
    }
    puVar5 = (undefined4 *)(iVar1 + *(int *)((int)this + 0x1c));
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *puVar5;
      puVar5 = puVar5 + 1;
      param_1 = param_1 + 1;
    }
    *(undefined1 *)param_1 = *(undefined1 *)puVar5;
    uVar2 = 1;
  }
  return uVar2;
}

