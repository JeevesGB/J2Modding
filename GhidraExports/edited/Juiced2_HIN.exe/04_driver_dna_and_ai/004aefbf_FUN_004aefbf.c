// FUN_004aefbf at 004aefbf

void FUN_004aefbf(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_c [2];
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x58,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    local_c[0] = (undefined4 *)0x0;
  }
  else {
    local_c[0] = (undefined4 *)FUN_0049d9f1();
  }
  local_c[0][1] = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2;
  *local_c[0] = param_4;
  if (param_2 == 0) {
    local_c[0][3] = 2;
  }
  else {
    local_c[0][3] = 1;
  }
  if (param_3 != (int *)0x0) {
    FUN_0049daed(param_3,0,1);
  }
  FUN_0042a6cb(local_c);
  return;
}

