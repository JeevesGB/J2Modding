// FUN_00533ed0 at 00533ed0

undefined4 __thiscall FUN_00533ed0(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_8 [8];
  
  uVar2 = (**(code **)(*param_1 + 4))();
  iVar1 = **(int **)((int)this + 0x1c);
  uVar3 = (**(code **)(**(int **)((int)this + 0xa0) + 0x10))(auStack_8);
  (**(code **)(iVar1 + 0x44))(uVar2,uVar3);
  return 1;
}

