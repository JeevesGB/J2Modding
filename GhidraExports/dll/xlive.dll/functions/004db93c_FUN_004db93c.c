// FUN_004db93c at 004db93c

undefined4 __thiscall FUN_004db93c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar2 = 0x80004005;
  }
  else {
    local_8 = param_1;
    FUN_004db4c1(&local_8);
    iVar1 = local_8;
    FUN_004da9d3(param_2,*param_3);
    *param_3 = *(undefined4 *)(iVar1 + 0xc);
    FUN_004db4ee(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}

