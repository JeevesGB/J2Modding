// FUN_0057ddb0 at 0057ddb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_0057ddb0(int param_1,int param_2,byte param_3,undefined4 param_4,undefined4 param_5,
            undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  puVar3 = &DAT_00ad2a80;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00ad2a80._3_1_ = 0;
  DAT_00ad2a84._1_1_ = 0;
  DAT_00ad2a84._2_1_ = param_3;
  DAT_00ad2a88 = param_6;
  _DAT_00ad2a8c = param_5;
  iVar2 = 0;
  DAT_00ad2a80._0_2_ = 0x2c;
  DAT_00ad2a84._0_1_ = 1;
  DAT_00ad2a84._3_1_ = 0x18;
  _DAT_00ad2a90 = 10;
  _DAT_00ad2a94 = param_4;
  _DAT_00ad2a98 = 0x30;
  if (param_3 != 0) {
    do {
      (&DAT_00ad2a9c)[iVar2] = *(undefined1 *)(param_2 + iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)param_3);
  }
  iVar2 = (*DAT_00cc75ae)(uVar1,0x4d014,&DAT_00ad2a80,0x50,&DAT_00ad2a80,0x50,&param_3,0);
  if (iVar2 != 0) {
    return DAT_00ad2a80._2_1_;
  }
  return 0;
}

