// Ordinal_5376 at 004e3f1f

undefined4
Ordinal_5376(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
                    /* 0xe3f1f  5376   */
  iVar2 = FUN_00538809(param_1,0,0);
  if (((((iVar2 != 0) && (param_2 != 0)) && (param_2 < 0x65)) &&
      ((param_3 != 0 && (uVar1 = (ushort)param_4, uVar1 != 0)))) &&
     ((uVar1 < 0x15 && ((param_6 != 0 && (uVar1 != 0)))))) {
    uVar5 = 0xffffffff;
    uVar4 = 0xffffffff;
    uVar3 = FUN_00973cfe(9);
    uVar3 = FUN_004e3b9d(param_1,uVar3,uVar4,uVar5,param_2,param_4,param_3,param_5,param_6);
    return uVar3;
  }
  return 0x57;
}

