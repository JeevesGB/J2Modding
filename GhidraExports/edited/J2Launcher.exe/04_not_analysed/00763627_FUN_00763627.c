// FUN_00763627 at 00763627

undefined4 FUN_00763627(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = FUN_007635ad(param_2,param_3,param_4);
  }
  else if (param_2 < 1) {
    uVar1 = 0;
  }
  else {
    if (DAT_00a2f710 != (code *)0x0) {
      (*DAT_00a2f710)(param_1,0,param_2,param_3,param_4,0);
    }
    uVar1 = (*(code *)PTR_FUN_00b20d34)(param_1,param_2,param_3,param_4);
    if (DAT_00a2f710 != (code *)0x0) {
      (*DAT_00a2f710)(param_1,uVar1,param_2,param_3,param_4,1);
    }
  }
  return uVar1;
}

