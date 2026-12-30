// FUN_006a9fc6 at 006a9fc6

undefined4 __thiscall FUN_006a9fc6(void *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)this == 0) {
      *(int *)this = param_1;
    }
    else {
      **(int **)((int)this + 4) = param_1;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)this + 4);
    }
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    *(int *)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_1;
    uVar1 = 1;
  }
  return uVar1;
}

