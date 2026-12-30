// FUN_008de809 at 008de809

undefined4 FUN_008de809(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_008dd92e(param_1);
    *param_2 = iVar2;
    if (iVar2 == -1) {
      uVar1 = 0x80070490;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

