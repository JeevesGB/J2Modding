// FUN_0095439d at 0095439d

void __thiscall FUN_0095439d(int param_1,float param_2,float param_3)

{
  int iVar1;
  undefined1 local_108 [64];
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  float local_8;
  
  if ((*(byte *)(param_1 + 0x84) & 2) != 0) {
    local_8 = (*(float *)(param_1 + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(local_108,local_8);
    D3DXMatrixScaling(local_88,1.0 / param_2,1.0 / param_3,0x3f800000);
    D3DXMatrixScaling(local_c8,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                      *(undefined4 *)(param_1 + 0x3c));
    D3DXMatrixTranslation(local_48,0xbf000000,0xbf000000,0);
    iVar1 = param_1 + 0x44;
    D3DXMatrixMultiply(iVar1,local_88,local_48);
    D3DXMatrixMultiply(iVar1,iVar1,local_c8);
    D3DXMatrixMultiply(iVar1,iVar1,local_108);
    D3DXMatrixTranslation(local_48,0x3f000000,0x3f000000,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_48);
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfffffffd;
  }
  return;
}

