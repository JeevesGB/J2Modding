// FUN_009563a0 at 009563a0

void FUN_009563a0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00967d98(param_3);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar2 = FUN_0093b320(0);
    }
    else {
      uVar2 = FUN_008c49ac(param_2);
    }
    FUN_00967e09(param_1,uVar2,param_3);
  }
  else {
    FUN_0093ebe7(param_1,param_3);
  }
  return;
}

