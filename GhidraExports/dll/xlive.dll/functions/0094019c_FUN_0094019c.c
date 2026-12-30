// FUN_0094019c at 0094019c

undefined4 FUN_0094019c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  FUN_0093e5b3(param_2,&local_8);
  if ((local_8 == 0) || (*param_3 != 3)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_0093df07(param_3[1]);
  }
  return uVar1;
}

