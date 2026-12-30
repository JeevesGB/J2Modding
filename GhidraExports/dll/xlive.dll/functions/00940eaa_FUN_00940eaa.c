// FUN_00940eaa at 00940eaa

undefined4 FUN_00940eaa(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  FUN_0093e5b3(param_2,&local_8);
  if ((((local_8 == 0) || (*param_3 != 3)) || (uVar1 = param_3[1], uVar1 == 0)) ||
     (*(uint *)(local_8 + 8) < uVar1)) {
    uVar2 = 0x80070057;
  }
  else {
    *(uint *)(local_8 + 0x14) = uVar1;
    uVar2 = 0;
  }
  return uVar2;
}

