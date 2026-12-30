// FUN_00954143 at 00954143

void __thiscall
FUN_00954143(int param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  int iVar1;
  undefined1 local_74 [64];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 0x84) & 2) != 0) {
    iVar1 = param_1 + 0x44;
    local_8 = (*(float *)(param_1 + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(iVar1,local_8);
    D3DXMatrixScaling(local_74,*(float *)(param_1 + 0x34) / param_4,
                      *(float *)(param_1 + 0x38) / param_5,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_74);
    local_14 = param_2;
    local_10 = 0;
    local_c = param_2;
    local_8 = (float)param_3;
    local_1c = 0;
    local_18 = param_3;
    D3DXVec2TransformCoord(&local_2c,&local_14,iVar1);
    D3DXVec2TransformCoord(&local_24,&local_c,iVar1);
    D3DXVec2TransformCoord(&local_34,&local_1c,iVar1);
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfffffffd;
    *(float *)(param_1 + 0x74) =
         local_34 * *(float *)(param_1 + 0x2c) +
         local_2c * *(float *)(param_1 + 0x28) + (0.5 - local_24 * 0.5);
    *(float *)(param_1 + 0x78) =
         local_30 * *(float *)(param_1 + 0x2c) +
         local_28 * *(float *)(param_1 + 0x28) + (0.5 - local_20 * 0.5);
  }
  return;
}

