// FUN_00868f09 at 00868f09

int FUN_00868f09(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00868dd2(param_1,0,&local_8);
  if (iVar1 == 0) {
    *param_5 = 0;
    iVar2 = ASN1_Decode(local_8,param_5,param_4,8,param_2,param_3);
    if (iVar2 < 0) {
      if ((iVar2 == -0x3f1) || (iVar2 == -0x3ea)) {
        iVar1 = -0x7fffffff;
      }
      else {
        iVar1 = 0x3c;
      }
      *param_5 = 0;
    }
    FUN_00868744(0,local_8);
  }
  return iVar1;
}

