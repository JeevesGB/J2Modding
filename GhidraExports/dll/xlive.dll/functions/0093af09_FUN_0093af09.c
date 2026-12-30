// FUN_0093af09 at 0093af09

int FUN_0093af09(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  iVar2 = FUN_0093aea2(param_1,&local_c);
  uVar1 = local_c;
  if (-1 < iVar2) {
    FUN_00939b63(local_c,param_2,&param_1);
    FUN_00939b63(uVar1,param_4,&local_8);
    if (((param_1 < 0) || (local_8 < 0)) ||
       ((local_10 = param_1, param_3 != 0 &&
        (((FUN_00939b63(uVar1,param_3,&local_10), local_10 < 0 || (local_10 < param_1)) ||
         (local_8 < local_10)))))) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      iVar2 = FUN_00939b2b(uVar1,param_1,local_10,local_8,param_5,1);
    }
  }
  return iVar2;
}

