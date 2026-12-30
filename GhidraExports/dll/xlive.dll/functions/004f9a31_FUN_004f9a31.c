// FUN_004f9a31 at 004f9a31

undefined4 __thiscall
FUN_004f9a31(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  
  uVar1 = 0x80004005;
  if (param_7 == 0) {
    uVar1 = 0x80070057;
  }
  else if (*param_1 == 0) {
    uVar1 = FUN_004f94e8(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else if (*param_1 == 1) {
    uVar1 = FUN_004f96c8(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}

