// FUN_00953a40 at 00953a40

undefined4 __thiscall FUN_00953a40(undefined4 *param_1,int param_2)

{
  int *piVar1;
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
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 8) = 1;
  if ((*(byte *)(param_1 + 0x3c) & 1) != 0) {
    FUN_00953124(*param_1,&local_8,&local_c);
    FUN_0095369c();
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    local_2c = 0;
    local_34 = 0;
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    local_54 = 0;
    local_1c = 0x3f800000;
    local_30 = 0x3f800000;
    local_44 = 0x3f800000;
    local_58 = 0x3f800000;
    D3DXMatrixInverse(&local_58,0,param_1 + 0x29);
    local_14 = (float)piVar1[1];
    local_18 = (float)*piVar1;
    local_10 = 0;
    D3DXVec3TransformCoord(&local_18,&local_18,&local_58);
    if ((((!NAN(local_18) && -1.0 < local_18 != (local_18 == -1.0)) &&
         (local_18 < local_8 + 1.0 != (local_18 == local_8 + 1.0))) &&
        (!NAN(local_14) && -1.0 < local_14 != (local_14 == -1.0))) &&
       (local_14 < local_c + 1.0 != (local_14 == local_c + 1.0))) {
      piVar1[2] = 1;
      return 0;
    }
  }
  piVar1[2] = 0;
  return 0;
}

