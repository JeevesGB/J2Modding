// FUN_00853b70 at 00853b70

void __thiscall
FUN_00853b70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)local_18;
  local_8 = param_6;
  local_c = param_5;
  local_18[0] = param_7;
  iVar1 = FUN_00853acb(param_2);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x1a0 + param_2 * 0x28) == 0) {
      FUN_0045228a();
      return;
    }
    FUN_0085f76b(param_3,param_4,local_c,local_8,local_18[0]);
  }
  FUN_0045228a();
  return;
}

