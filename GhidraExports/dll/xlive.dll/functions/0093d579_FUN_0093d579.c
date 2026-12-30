// FUN_0093d579 at 0093d579

undefined4 FUN_0093d579(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00953a20(param_2);
  if ((iVar1 == 0) || (*param_3 != 7)) {
    uVar2 = 0x80070057;
  }
  else {
    FUN_00953852(param_3 + 1);
    uVar2 = 0;
  }
  return uVar2;
}

