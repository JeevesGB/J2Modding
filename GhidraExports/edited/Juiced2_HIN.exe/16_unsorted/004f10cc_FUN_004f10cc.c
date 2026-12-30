// FUN_004f10cc at 004f10cc

undefined4 __thiscall FUN_004f10cc(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *this_00;
  int iStack_1c;
  undefined4 local_18 [5];
  
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  *(int *)((int)this + 0x4c) = iVar1;
  if (*(int *)(iVar1 + 0x27c) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x27c) + 0x30))(1);
    (**(code **)(**(int **)(*(int *)((int)this + 0x4c) + 0x27c) + 0x48))(1);
    (**(code **)(**(int **)(*(int *)((int)this + 0x4c) + 0x27c) + 0x3c))(0x3f800000);
  }
  FUN_0040c3c2(local_18);
  FUN_0040c480(local_18);
  FUN_00561300(0,local_18,-1);
  piVar2 = (int *)(*(int *)((int)this + 0x4c) + 0x27c);
  if (*piVar2 != 0) {
    (**(code **)(*(int *)*piVar2 + 0x48))(0);
    (**(code **)(**(int **)(*(int *)((int)this + 0x4c) + 0x27c) + 0x3c))(0x3f800000);
  }
  *(undefined4 *)((int)this + 0x50) = 1;
  (**(code **)(*(int *)this + 0x1c))(param_1);
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  FUN_004152a3(this_00,"CarVisMod",1,0,0);
  if (iStack_1c != 0) {
    FUN_0056e3b0(iStack_1c);
  }
  return 1;
}

