// FUN_00967702 at 00967702

undefined4 __thiscall FUN_00967702(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00967fc2(param_2);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4);
  }
  return uVar2;
}

