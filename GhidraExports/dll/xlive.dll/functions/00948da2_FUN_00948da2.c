// FUN_00948da2 at 00948da2

void FUN_00948da2(undefined4 param_1)

{
  int iVar1;
  int unaff_EBX;
  undefined1 local_94 [64];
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
  float local_c;
  undefined4 local_8;
  
  if (*(int *)(unaff_EBX + 4) == 0x33) {
    FUN_00948cef(param_1);
  }
  iVar1 = *(int *)(unaff_EBX + 0x10);
  FUN_00938e85(param_1,local_94);
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_44 = 0;
  local_48 = 0;
  local_4c = 0;
  local_50 = 0;
  local_18 = 0x3f800000;
  local_2c = 0x3f800000;
  local_40 = 0x3f800000;
  local_54 = 0x3f800000;
  D3DXMatrixInverse(&local_54,0,local_94);
  local_14 = (float)*(int *)(iVar1 + 0x10);
  local_10 = (float)*(int *)(iVar1 + 0xc);
  local_8 = 0;
  local_c = local_14;
  D3DXVec3TransformCoord(&local_10,&local_10,&local_54);
  *(float *)(iVar1 + 0x14) = local_10;
  *(float *)(iVar1 + 0x18) = local_c;
  *(undefined4 *)(iVar1 + 0x1c) = local_8;
  FUN_009424db(param_1,unaff_EBX);
  return;
}

