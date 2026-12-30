// FUN_0052293a at 0052293a

int __thiscall FUN_0052293a(void *this,void *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *local_8;
  
  uVar2 = 0;
  local_8 = this;
  iVar1 = FUN_00522722();
  if (iVar1 != 0) {
    local_8 = (void *)param_2;
    FUN_00524444((int *)(iVar1 + 4),(int *)&local_8);
    if (this == *(void **)(iVar1 + 4)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(*(int *)((int)this + 0x14) + 0x10);
    }
  }
  iVar1 = FUN_00523a17(param_1,param_2,uVar2);
  FUN_00499328();
  return iVar1 + 1;
}

