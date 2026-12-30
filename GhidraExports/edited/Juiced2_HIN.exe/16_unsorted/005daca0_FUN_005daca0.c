// FUN_005daca0 at 005daca0

void __thiscall FUN_005daca0(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = param_2[2];
  local_4 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x1c);
    FUN_005dd930(&local_10);
    *(undefined4 *)(iVar1 + 0x40) = 1;
  }
  return;
}

