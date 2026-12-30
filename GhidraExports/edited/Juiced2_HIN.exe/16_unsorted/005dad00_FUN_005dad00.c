// FUN_005dad00 at 005dad00

void __thiscall FUN_005dad00(void *this,int param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x1c);
  if (param_1 != 0) {
    FUN_005dd930(param_2);
  }
  *(undefined4 *)(iVar1 + 0x40) = 1;
  return;
}

