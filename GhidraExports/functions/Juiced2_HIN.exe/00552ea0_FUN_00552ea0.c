// FUN_00552ea0 at 00552ea0

undefined4 __thiscall FUN_00552ea0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0056b3d0(param_1);
  if (iVar1 != 0) {
    if ((*(int *)((int)this + 0x18) != 0) && (*(int *)((int)this + 0x10) != 0)) {
      FUN_00555530(*(uint *)(*(int *)((int)this + 0x10) + 0x1c4));
    }
    iVar1 = *(int *)(param_1 + 0x148 + *(int *)((int)this + 0x2c) * 4);
    switch(*(undefined4 *)((int)this + 0xc)) {
    case 2:
      if (iVar1 == 5) {
        if (*(undefined4 **)((int)this + 0x28) != (undefined4 *)0x0) {
          **(undefined4 **)((int)this + 0x28) = 1;
        }
        if (*(undefined4 **)((int)this + 0x20) != (undefined4 *)0x0) {
          **(undefined4 **)((int)this + 0x20) = 1;
        }
        FUN_005520a0(0,0);
        *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xbc) = 1;
        return 1;
      }
      break;
    case 3:
      if (iVar1 == 5) {
        if (*(undefined4 **)((int)this + 0x28) != (undefined4 *)0x0) {
          **(undefined4 **)((int)this + 0x28) = 1;
        }
LAB_00552f69:
        FUN_005520a0(0,0);
        *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xbc) = 1;
        return 1;
      }
      break;
    case 4:
    case 5:
      if (iVar1 == 5) {
        if (*(int *)((int)this + 0x10) != 0) {
          if (*(int *)(*(int *)((int)this + 0x10) + 0x1c4) == 0) {
            **(undefined4 **)((int)this + 0x20) = 1;
          }
          else {
            **(undefined4 **)((int)this + 0x20) = 0;
          }
        }
        goto LAB_00552f69;
      }
      break;
    case 6:
      iVar1 = FUN_0056a1a0("PROGRESS_BAR",0);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x170) = **(undefined4 **)((int)this + 0x24);
      }
    }
  }
  return 1;
}

