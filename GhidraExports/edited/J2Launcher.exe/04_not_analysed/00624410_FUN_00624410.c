// FUN_00624410 at 00624410

/* WARNING: Instruction at (ram,0x006244d1) overlaps instruction at (ram,0x006244cd)
    */
/* WARNING: Removing unreachable block (ram,0x00624456) */

int __fastcall FUN_00624410(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [12];
  undefined4 local_10;
  
  local_10 = param_2;
  if (&stack0x00000000 == (undefined1 *)0x0 || (int)auStack_1c < -0x1c) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
    iVar2 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return iVar2 + iVar1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
  iVar2 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
  return iVar2 + iVar1;
}

