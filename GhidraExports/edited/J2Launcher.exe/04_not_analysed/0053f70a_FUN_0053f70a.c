// FUN_0053f70a at 0053f70a

undefined4 FUN_0053f70a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (*(code *)PTR_FUN_00cc754e)(param_1);
  if (iVar1 == 0) {
    uVar3 = 3;
  }
  else {
    iVar2 = (*(code *)PTR_FUN_00cc74e2)(iVar1,param_2);
    thunk_FUN_004e284b(iVar1);
    if (iVar2 == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = FUN_0053f682(param_1,param_2,param_3,iVar2,param_4);
    }
  }
  return uVar3;
}

