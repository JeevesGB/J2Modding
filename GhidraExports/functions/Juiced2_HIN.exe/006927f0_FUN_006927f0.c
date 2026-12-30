// FUN_006927f0 at 006927f0

void __thiscall FUN_006927f0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == *(int *)this + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005ceab0(uVar3);
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  *(undefined4 **)((int)this + 4) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
  }
  return;
}

