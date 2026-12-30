// FUN_005c0690 at 005c0690

int * __thiscall FUN_005c0690(void *this,int *param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x18) + 0x68);
  iVar2 = *(int *)(iVar1 + 0x1c);
  if ((((iVar2 != 0) && (param_2 < *(uint *)(iVar1 + 0xc))) &&
      (piVar3 = *(int **)(iVar2 + param_2 * 4), piVar3 != (int *)0x0)) && (*piVar3 != 0)) {
    FUN_005bfce0((int)this,param_1,param_4,param_2,piVar3,param_3);
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

