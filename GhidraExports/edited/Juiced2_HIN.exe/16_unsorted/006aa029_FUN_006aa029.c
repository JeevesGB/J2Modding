// FUN_006aa029 at 006aa029

undefined4 __thiscall FUN_006aa029(void *this,int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    if (*(int **)this == param_1) {
      *(int *)this = *param_1;
    }
    if (*(int **)((int)this + 4) == param_1) {
      *(int *)((int)this + 4) = param_1[1];
    }
    if ((int *)param_1[1] != (int *)0x0) {
      *(int *)param_1[1] = *param_1;
    }
    if (*param_1 != 0) {
      *(int *)(*param_1 + 4) = param_1[1];
    }
    if (param_1 == *(int **)((int)this + 8)) {
      *(int *)((int)this + 8) = *param_1;
    }
    if (param_2 != 0) {
      FUN_006ac6e8((int)param_1);
      FUN_006a9f27((int)param_1);
    }
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    uVar1 = 1;
  }
  return uVar1;
}

