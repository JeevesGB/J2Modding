// FUN_009d04c7 at 009d04c7

undefined4 FUN_009d04c7(undefined4 param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  byte *pbVar4;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  local_14 = 0x4c90;
  local_18 = 100;
  local_10 = FUN_00543191(0x4c90);
  piVar1 = param_3;
  *param_3 = 0;
  if ((((param_2 & 0xffff0000) == 0x90000) &&
      (iVar2 = FUN_0053be65(param_1,param_2,2,&param_3), -1 < iVar2)) &&
     (iVar2 = FUN_0097fb9e(param_3,0,100,&local_14,&local_8), iVar2 == 0)) {
    iVar2 = FUN_00538ebc(local_8,0,local_10,local_14,&local_18,0);
    Ordinal_5251(local_8);
    if ((iVar2 != 0) && (iVar2 != 0x12)) {
      DVar3 = GetLastError();
      iVar2 = FUN_004d5115(DVar3);
      if (iVar2 != 0x12) goto LAB_009d0594;
    }
    if (local_18 != 0) {
      pbVar4 = (byte *)(local_10 + 0x18);
      iVar2 = local_18;
      do {
        if ((*pbVar4 & 1) != 0) {
          local_c = local_c + 1;
        }
        pbVar4 = pbVar4 + 0xc4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
LAB_009d0594:
  *piVar1 = local_c;
  FUN_005431b5(local_10);
  return 0;
}

