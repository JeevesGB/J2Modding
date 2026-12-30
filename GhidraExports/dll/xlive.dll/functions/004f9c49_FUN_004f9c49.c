// FUN_004f9c49 at 004f9c49

undefined4 __thiscall FUN_004f9c49(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80004005;
  if (param_4 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    if (*param_1 == 0) {
      uVar2 = FUN_004f8e18(param_2,param_3,param_4);
    }
    else if (*param_1 == 1) {
      uVar2 = FUN_004f9a86(param_2,param_3,param_4);
    }
    param_1[10] = 0;
    puVar1 = (undefined4 *)FUN_004f9074();
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return uVar2;
}

