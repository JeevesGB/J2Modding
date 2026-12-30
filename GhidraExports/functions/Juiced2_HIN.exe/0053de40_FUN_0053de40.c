// FUN_0053de40 at 0053de40

undefined4 __thiscall FUN_0053de40(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)((int)this + 0x10);
  if (*(int *)((int)this + 0xc) == *(int *)((int)this + 8) + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005ceab0(uVar3);
  }
  puVar2 = *(undefined4 **)((int)this + 0xc);
  *(undefined4 **)((int)this + 0xc) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
  }
  local_4 = *(undefined4 *)((int)this + 0x18);
  local_8 = 0;
  (**(code **)(*param_1 + 0xc))(&local_8);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
  return 1;
}

