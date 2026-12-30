// FUN_00961b44 at 00961b44

int __thiscall FUN_00961b44(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_dc [64];
  undefined1 local_9c [28];
  int local_80;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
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
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined ***local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 8) = 1;
  FUN_00948be1(*piVar1,piVar1[1]);
  iVar2 = FUN_0093e61e(*param_1,&local_20);
  iVar3 = 0;
  if ((-1 < iVar2) && (iVar2 = FUN_009424db(local_20,local_9c), -1 < iVar2)) {
    if (local_80 == 0) {
      iVar2 = 0;
    }
    else {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      param_2 = 0;
      if (0 < (int)param_1[2]) {
        do {
          FUN_00950ec5(param_1[1] + iVar3);
          if (param_2 < param_1[2] + -1) {
            FUN_00950ec5(param_1[1] + 8 + iVar3);
            FUN_00950ec5(param_1[1] + 0x10 + iVar3);
          }
          param_2 = param_2 + 1;
          iVar3 = iVar3 + 0x1c;
        } while (param_2 < (int)param_1[2]);
      }
      if (1 < (int)param_1[2]) {
        iVar2 = (param_1[2] + -1) * 0x1c;
        FUN_00950ec5(param_1[1] + 8 + iVar2);
        FUN_00950ec5(param_1[1] + 0x10 + iVar2);
        FUN_00950ec5(param_1[1]);
      }
      local_28 = local_14 + -3;
      local_38 = &PTR_FUN_0045f458;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_1c = 0;
      if (0 < local_28) {
        param_2 = local_18;
        do {
          local_24 = &local_38;
          iVar2 = FUN_00920ca9(param_2,local_7c);
          if (iVar2 < 0) goto LAB_00961d34;
          local_1c = local_1c + 3;
          param_2 = param_2 + 0x18;
        } while (local_1c < local_28);
      }
      FUN_00938e85(*param_1,local_dc);
      local_40 = 0;
      local_44 = 0;
      local_48 = 0;
      local_4c = 0;
      local_54 = 0;
      local_58 = 0;
      local_5c = 0;
      local_60 = 0;
      local_68 = 0;
      local_6c = 0;
      local_70 = 0;
      local_74 = 0;
      local_3c = 0x3f800000;
      local_50 = 0x3f800000;
      local_64 = 0x3f800000;
      local_78 = 0x3f800000;
      D3DXMatrixInverse(&local_78,0,local_dc);
      local_8 = (float)piVar1[1];
      local_c = (float)*piVar1;
      D3DXVec2TransformCoord(&local_c,&local_c,&local_78);
      local_c = local_c / (float)param_1[0x33];
      local_8 = local_8 / (float)param_1[0x34];
      iVar3 = FUN_0095ac3a(&local_c);
      iVar2 = 0;
      if (iVar3 != 0) {
        piVar1[2] = 1;
      }
LAB_00961d34:
      FUN_0094cf75();
      FUN_0094cf75();
    }
  }
  return iVar2;
}

