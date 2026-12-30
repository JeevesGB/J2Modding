// FUN_00940eec at 00940eec

undefined4 FUN_00940eec(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  FUN_0093e5b3(param_2,&local_8);
  if (((local_8 == 0) || (*param_3 != 3)) || ((uint)param_3[1] < *(uint *)(local_8 + 0x14))) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(local_8 + 8) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}

