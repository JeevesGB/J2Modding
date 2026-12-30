// FUN_0055d8a8 at 0055d8a8

undefined4 FUN_0055d8a8(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_0055d7c7(param_1,&local_c,param_3);
  if ((iVar1 == 0) || (local_8 != 0)) {
    uVar2 = 0;
  }
  else {
    *param_2 = local_c;
    uVar2 = 1;
  }
  return uVar2;
}

