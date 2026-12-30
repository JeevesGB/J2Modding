// FUN_005ef990 at 005ef990

void __thiscall FUN_005ef990(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))(param_1,param_2,param_3);
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)((int)this + 0x1c) + 4) + 4) + 4 +
                    *(int *)((int)this + 0x1c));
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

