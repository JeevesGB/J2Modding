// FUN_0055fbe0 at 0055fbe0

undefined4 __thiscall FUN_0055fbe0(void *this,int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int local_18;
  undefined2 *local_14;
  undefined4 local_10;
  
  local_14 = (undefined2 *)0x0;
  local_18 = 0;
  local_10 = 0;
  FUN_0040c864(1);
  if (local_14 != (undefined2 *)0x0) {
    *local_14 = 0;
  }
  local_14 = local_14 + 1;
  uVar5 = (**(code **)(*param_1 + 8))();
  FUN_0055fe00();
  FUN_0040c480(&local_18);
  iVar1 = *(int *)((int)this + 8);
  FUN_0040c480((undefined4 *)(iVar1 + 0x1d0));
  *(undefined4 *)(iVar1 + 0x1e0) = uVar5;
  uVar2 = (**(code **)(*param_1 + 8))();
  uVar3 = (**(code **)(*param_1 + 8))();
  uVar4 = (**(code **)(*param_1 + 8))();
  iVar1 = *(int *)((int)this + 8);
  *(undefined1 *)(iVar1 + 0x1e7) = 0xff;
  *(undefined1 *)(iVar1 + 0x1e6) = uVar2;
  *(undefined1 *)(iVar1 + 0x1e5) = uVar3;
  *(undefined1 *)(iVar1 + 0x1e4) = uVar4;
  if (local_18 != 0) {
    FUN_0056e3b0(local_18);
  }
  return 1;
}

