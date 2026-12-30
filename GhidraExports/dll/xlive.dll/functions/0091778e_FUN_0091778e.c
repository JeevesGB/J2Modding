// FUN_0091778e at 0091778e

undefined4 __thiscall FUN_0091778e(int param_1,float *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_a4 [64];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float local_8;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    FUN_00938e59(*(int *)(param_1 + 8),local_a4);
    local_2c = 0;
    local_30 = 0;
    local_34 = 0;
    local_38 = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_28 = 0x3f800000;
    local_3c = 0x3f800000;
    local_50 = 0x3f800000;
    local_64 = 0x3f800000;
    D3DXMatrixInverse(&local_64,0,local_a4);
    local_14 = *param_2;
    local_10 = param_2[1];
    fStack_c = param_2[2];
    D3DXVec3TransformCoord(&local_14,&local_14,&local_64);
    FUN_00953124(*(undefined4 *)(param_1 + 8),&param_2,&local_8);
    if ((!NAN(local_14) && 0.0 < local_14 != (local_14 == 0.0)) &&
       (((!NAN(local_10) && 0.0 < local_10 != (local_10 == 0.0) && (local_14 < (float)param_2)) &&
        (local_10 < local_8)))) {
      local_24 = 0;
      local_1c = FUN_0055efa6();
      local_20 = 0;
      local_18 = FUN_0055efa6();
      if (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0) {
        puVar4 = &local_24;
        uVar1 = FUN_0055efa6(puVar4);
        uVar2 = FUN_0055efa6(uVar1);
        iVar3 = FUN_009112bb(uVar2,uVar1,puVar4);
        if (iVar3 != 0) {
          uVar1 = FUN_0091139a(&DAT_00452a94);
          return uVar1;
        }
      }
    }
  }
  return 0;
}

