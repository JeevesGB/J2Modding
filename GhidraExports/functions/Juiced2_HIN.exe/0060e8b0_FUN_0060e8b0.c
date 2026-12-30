// FUN_0060e8b0 at 0060e8b0

int __thiscall FUN_0060e8b0(void *this,int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 0x54) = 0;
  iVar2 = param_2;
  switch(param_3) {
  case 0:
    piVar1 = *(int **)(*(int *)((int)this + 8) + 8);
    iVar2 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,*(int *)((int)this + 0x4c) * param_1,
                       *(int *)((int)this + 0x4c) * param_2,&param_2,0x10);
    break;
  case 1:
    piVar1 = *(int **)(*(int *)((int)this + 8) + 8);
    iVar2 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,*(int *)((int)this + 0x4c) * param_1,
                       *(int *)((int)this + 0x4c) * param_2,&param_2,0x2000);
    break;
  case 2:
  case 3:
    piVar1 = *(int **)(*(int *)((int)this + 8) + 8);
    iVar2 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,*(int *)((int)this + 0x4c) * param_1,
                       *(int *)((int)this + 0x4c) * param_2,&param_2,0);
    break;
  case 4:
    piVar1 = *(int **)(*(int *)((int)this + 8) + 8);
    iVar2 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,*(int *)((int)this + 0x4c) * param_1,
                       *(int *)((int)this + 0x4c) * param_2,&param_2,0x1000);
  }
  if (iVar2 == 0) {
    return param_2;
  }
  return 0;
}

