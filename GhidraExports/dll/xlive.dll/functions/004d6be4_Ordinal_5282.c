// Ordinal_5282 at 004d6be4

undefined4
Ordinal_5282(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0xd6be4  5282   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if ((iVar1 == 0) || (param_3 == 0)) {
      uVar2 = 0x57;
    }
    else {
      uVar2 = FUN_00542cd0((param_2 != 0) + '\x02',0,0,0,param_1,param_3,param_4,param_5,param_6);
    }
  }
  return uVar2;
}

