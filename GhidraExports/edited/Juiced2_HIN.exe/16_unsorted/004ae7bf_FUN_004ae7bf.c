// FUN_004ae7bf at 004ae7bf

undefined4 __thiscall FUN_004ae7bf(void *this,int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 8))();
  piVar1 = *(int **)((int)this + 4);
  *(undefined4 *)(((piVar1[1] - *piVar1) / 0x38) * 0x38 + -4 + *piVar1) = uVar2;
  return 1;
}

