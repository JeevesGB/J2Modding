// FUN_00538a80 at 00538a80

undefined4 __thiscall FUN_00538a80(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = **(int **)((int)this + 4);
  uVar2 = (**(code **)(*param_1 + 8))();
  (**(code **)(iVar1 + 0x44))((uVar2 & 0xffff) + 1);
  return 1;
}

