// FUN_00942e00 at 00942e00

undefined4 FUN_00942e00(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_3 == 1) {
    iVar2 = param_3[1];
    uVar1 = FUN_0093eb98(param_2);
    uVar1 = FUN_00942c3e(uVar1,iVar2);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

