// FUN_00988d88 at 00988d88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00988d88(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (param_3 == (float *)0x0) {
    uVar4 = 4;
  }
  else {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    FUN_00988a28(local_14);
    FUN_00988a28(local_24);
    iVar5 = local_c;
    iVar3 = FUN_00987f12(local_10,local_c,local_20,local_1c,Rsrc_Manifest_1_409 + 0xa98);
    fVar1 = _DAT_00c898dc;
    if (local_10 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = iVar5 - local_10 >> 2;
    }
    fVar2 = (float)iVar5;
    if (iVar5 < 0) {
      fVar2 = fVar2 + _DAT_00ca919c;
    }
    param_3[1] = ((float)iVar3 * _DAT_00c898dc) / fVar2;
    if (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10)) {
      fVar1 = 0.0;
    }
    *param_3 = fVar1;
    FUN_00989185(param_1 + 0x18,param_2 + 0x18,param_3 + 2,param_3 + 3);
    FUN_005850dc();
    FUN_005850dc();
    uVar4 = 0;
  }
  return uVar4;
}

