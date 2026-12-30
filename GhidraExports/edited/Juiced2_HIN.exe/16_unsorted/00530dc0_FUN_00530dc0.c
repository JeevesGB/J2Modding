// FUN_00530dc0 at 00530dc0

void __thiscall FUN_00530dc0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  iVar2 = (**(code **)(**(int **)((int)this + 0x18c) + 0x40))
                    (*(undefined4 *)(param_1 + 0x1e8),&param_1);
  if (iVar2 == 0) {
    (**(code **)(**(int **)((int)this + 0x18c) + 0x30))(*(undefined4 *)(iVar1 + 0x1e8),0);
    (**(code **)(**(int **)((int)this + 0x18c) + 0x90))(*(undefined4 *)(iVar1 + 0x1e8),0);
  }
  *(undefined4 *)(iVar1 + 0x1e8) = 0;
  FUN_00536c40(iVar1);
  return;
}

