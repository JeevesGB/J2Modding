// FUN_00428a11 at 00428a11

undefined4 __thiscall FUN_00428a11(void *this,int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 8))();
  piVar1 = *(int **)((int)this + 4);
  *(undefined4 *)(((piVar1[1] - *piVar1) / 0x30) * 0x30 + -0x1c + *piVar1) = uVar2;
  return 1;
}

