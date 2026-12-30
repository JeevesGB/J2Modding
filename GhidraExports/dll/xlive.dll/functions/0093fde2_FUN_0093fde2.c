// FUN_0093fde2 at 0093fde2

undefined4 FUN_0093fde2(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (*param_3 != 5)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00937eea(param_3[1]);
  }
  return uVar1;
}

