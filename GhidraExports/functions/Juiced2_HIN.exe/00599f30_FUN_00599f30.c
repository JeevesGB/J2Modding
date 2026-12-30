// FUN_00599f30 at 00599f30

undefined4 __fastcall FUN_00599f30(undefined4 param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  int local_14;
  int local_8;
  
  bVar1 = FUN_00599e90(param_1,param_2,&local_8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = 0;
  }
  else {
    if (local_8 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = local_8 + 4;
    }
    *param_3 = local_14;
    uVar2 = 1;
  }
  return uVar2;
}

