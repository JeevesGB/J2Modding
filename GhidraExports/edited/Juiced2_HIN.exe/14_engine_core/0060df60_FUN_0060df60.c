// FUN_0060df60 at 0060df60

int __thiscall FUN_0060df60(void *this,int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined4 *)((int)this + 0x54) = 0;
  switch(param_3) {
  case 0:
    piVar1 = *(int **)(*(int *)((int)this + 8) + 8);
    uVar2 = 0x10;
    break;
  case 1:
  case 2:
  case 3:
    piVar1 = *(int **)(*(int *)((int)this + 8) + 8);
    uVar2 = 0;
    break;
  default:
    goto switchD_0060df71_default;
  }
  (**(code **)(*piVar1 + 0x2c))
            (piVar1,*(int *)((int)this + 0x4c) * param_1,*(int *)((int)this + 0x4c) * param_2,
             &param_2,uVar2);
switchD_0060df71_default:
  return param_2;
}

