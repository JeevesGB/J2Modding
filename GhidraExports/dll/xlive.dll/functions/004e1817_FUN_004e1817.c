// FUN_004e1817 at 004e1817

int FUN_004e1817(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = param_1;
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  iVar1 = FUN_005382d7(0xfc,0x58032,&local_14,0);
  if (iVar1 < 0) {
    iVar1 = ((iVar1 != -0x7ff8ffa9) - 1 & 0xfffff9fc) + 0x65b;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

