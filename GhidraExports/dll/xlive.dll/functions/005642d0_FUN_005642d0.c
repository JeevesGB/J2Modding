// FUN_005642d0 at 005642d0

undefined4 FUN_005642d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = FUN_0056448f(param_2);
  if (iVar1 == 0) {
    local_c = 0x8007000e;
  }
  else {
    *param_1 = iVar1;
  }
  return local_c;
}

