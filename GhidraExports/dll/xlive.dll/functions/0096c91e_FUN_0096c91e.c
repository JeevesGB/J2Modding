// FUN_0096c91e at 0096c91e

void __thiscall FUN_0096c91e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_98 [64];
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
  undefined1 local_18 [4];
  float local_14;
  float local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00953124(*(int *)(param_1 + 4),&local_8,local_18);
    FUN_00938e85(*(undefined4 *)(param_1 + 4),local_98);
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
    D3DXMatrixInverse(&local_58,0,local_98);
    local_14 = (float)*(int *)(param_2 + 0xc);
    local_10 = (float)*(int *)(param_2 + 0x10);
    local_c = 0;
    D3DXVec3TransformCoord(&local_14,&local_14,&local_58);
    if (*(int *)(param_1 + 0x1c) != 0) {
      iVar1 = *(int *)(param_1 + 0x1c);
      iVar2 = *(int *)(param_1 + 0x10);
      local_8 = *(int *)(param_1 + 0x14) - iVar2;
      iVar3 = FUN_0055efa6();
      FUN_0095d788(((iVar3 + iVar2) / iVar1) * iVar1);
    }
  }
  return;
}

