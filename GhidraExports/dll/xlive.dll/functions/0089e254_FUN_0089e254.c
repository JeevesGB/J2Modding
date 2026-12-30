// FUN_0089e254 at 0089e254

int __thiscall FUN_0089e254(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  local_8 = param_1;
  iVar1 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_8);
  if (iVar1 < 0) {
    *param_3 = 0;
  }
  else {
    if ((*param_2 == 2) || (*param_2 == 0)) {
      uVar3 = 3;
    }
    else {
      uVar3 = 2;
    }
    iVar2 = FUN_0093b113(local_8,uVar3,1,1);
    param_2[2] = iVar2;
    *param_3 = 1;
  }
  return iVar1;
}

