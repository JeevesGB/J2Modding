// FUN_0063f580 at 0063f580

size_t __thiscall FUN_0063f580(void *this,void *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)((int)this + 0x10);
  uVar2 = *(int *)((int)this + 0x18) + param_2;
  if (uVar4 < uVar2) {
    uVar1 = uVar4;
    if (*(int *)((int)this + 0x1c) == 0) goto LAB_0063f5de;
    while (uVar1 < uVar2) {
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) << 1;
      uVar1 = *(uint *)((int)this + 0x10);
    }
    iVar3 = FUN_0056e410(*(undefined4 *)((int)this + 0x10));
    if (iVar3 == 0) {
      *(uint *)((int)this + 0x10) = uVar4;
    }
    else {
      *(int *)((int)this + 0xc) = iVar3;
    }
  }
  if ((*(int *)((int)this + 0x1c) != 0) &&
     (uVar4 = param_2 + *(int *)((int)this + 0x18), *(uint *)((int)this + 0x14) < uVar4)) {
    *(uint *)((int)this + 0x14) = uVar4;
    if (*(uint *)((int)this + 0x10) < uVar4) {
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x10);
    }
  }
LAB_0063f5de:
  uVar4 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x18);
  if ((int)uVar4 < 1) {
    return 0;
  }
  if (param_2 < uVar4) {
    uVar4 = param_2;
  }
  _memcpy((void *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x18)),param_1,uVar4);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + uVar4;
  return uVar4;
}

