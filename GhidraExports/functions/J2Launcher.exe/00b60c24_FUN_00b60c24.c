// FUN_00b60c24 at 00b60c24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b60c24(ushort param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort unaff_BX;
  ushort local_3a;
  int iStack_31;
  undefined1 uStack_2d;
  undefined2 local_2c;
  undefined1 uStack_2a;
  undefined4 local_25;
  undefined1 uStack_21;
  undefined2 local_20;
  undefined1 uStack_1e;
  char cStack_1a;
  char cStack_19;
  int3 local_4;
  
  iVar3 = iStack_31;
  if ((short)((unaff_BX & 3) - (param_1 & 3)) < 1) {
    iStack_31._1_3_ = local_4 + -2;
    iStack_31._0_1_ = (undefined1)iVar3;
    iVar3 = CONCAT13(uStack_1e,CONCAT21(local_20,uStack_21));
  }
  else {
    iVar2 = FUN_00b559a4();
    iVar3 = iVar2 + -1;
    local_20 = (undefined2)iVar3;
    iStack_31._0_1_ = (undefined1)((uint)*(int *)(iVar2 + 0xbf) >> 0x18);
    iVar4 = *(int *)(*(int *)(iVar2 + 0xbf) + 0xb7) + -1;
    local_2c = (undefined2)iVar4;
    uStack_2a = (undefined1)((uint)iVar4 >> 0x10);
    if ((iVar4 != 0) && ((_DAT_0000ac04 & *(uint *)(iVar2 + 199)) == 0)) {
      FUN_00b5c044();
      iVar4 = CONCAT13(uStack_2a,CONCAT21(local_2c,uStack_2d));
      iVar3 = local_25;
    }
    if ((iVar4 + -1 != _DAT_0000aae7) && ((_DAT_0000abd8 & *(uint *)(iVar3 + 200)) == 0)) {
      FUN_00b5c304();
      iVar3 = CONCAT22(local_20,CONCAT11(uStack_21,local_25._3_1_));
    }
    if ((*(byte *)(iVar3 + 200) & 2) == 0) {
      *(uint *)(iVar3 + 200) = *(uint *)(iVar3 + 200) | 2;
      iVar3 = CONCAT22(local_20,CONCAT11(uStack_21,local_25._3_1_));
      cStack_1a = '\x01';
    }
  }
  if (iVar3 + 1U < 0x101) {
    param_2 = *(ushort *)(*(int *)(iStack_31 + 0x13f) + iVar3 * 2) & param_2;
    if (cStack_19 != '\0') {
      *(uint *)(iVar3 + 200) = *(uint *)(iVar3 + 200) & 0xfffffffd;
    }
  }
  else {
    FUN_00b5edd4();
    iVar3 = FUN_00b5f4e4();
    if (iVar3 == 1) {
      if (cStack_1a != '\0') {
        puVar1 = (uint *)(CONCAT22(local_20,CONCAT11(uStack_21,local_25._3_1_)) + 200);
        *puVar1 = *puVar1 & 0xfffffffd;
      }
      param_2 = 0;
    }
    else {
      param_2 = local_3a & param_2;
      if (cStack_1a != '\0') {
        param_2 = param_2 - 1;
        puVar1 = (uint *)(CONCAT22(local_20,CONCAT11(uStack_21,local_25._3_1_)) + 200);
        *puVar1 = *puVar1 & 0xfffffffd;
      }
    }
  }
  return param_2 - 3;
}

