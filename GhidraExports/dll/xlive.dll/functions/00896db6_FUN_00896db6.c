// FUN_00896db6 at 00896db6

int __fastcall FUN_00896db6(uint *param_1)

{
  int iVar1;
  
  if (param_1[2] == 0) {
    iVar1 = FUN_009c0ba2(param_1 + 2);
    *param_1 = (uint)(-1 < iVar1);
    return iVar1;
  }
  if (param_1[3] == 0) {
    iVar1 = FUN_009c0ba2(param_1 + 3);
    param_1[1] = (uint)(-1 < iVar1);
    return iVar1;
  }
  return 0;
}

