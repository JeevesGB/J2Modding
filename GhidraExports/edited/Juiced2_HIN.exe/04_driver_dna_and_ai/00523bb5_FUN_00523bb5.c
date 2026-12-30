// FUN_00523bb5 at 00523bb5

undefined4 __thiscall FUN_00523bb5(void *this,int *param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  uVar2 = FUN_00523329(pcVar1);
  *(uint *)((int)this + 8) = uVar2;
  uVar2 = (**(code **)(*param_1 + 8))();
  uVar3 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = uVar3;
  FUN_0052284f(*(undefined4 *)((int)this + 8),uVar2);
  return 1;
}

