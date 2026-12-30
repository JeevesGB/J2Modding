// FUN_0095428f at 0095428f

void __thiscall FUN_0095428f(int param_1,float param_2,float param_3)

{
  int iVar1;
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  float local_8;
  
  if ((*(byte *)(param_1 + 0x84) & 2) != 0) {
    local_8 = (*(float *)(param_1 + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(local_c8,local_8);
    D3DXMatrixScaling(local_88,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                      *(undefined4 *)(param_1 + 0x3c));
    local_8 = -param_2 * 0.5;
    D3DXMatrixTranslation(local_48,local_8,-param_3 * 0.5,0);
    iVar1 = param_1 + 0x44;
    D3DXMatrixMultiply(iVar1,local_48,local_88);
    D3DXMatrixMultiply(iVar1,iVar1,local_c8);
    D3DXMatrixTranslation(local_48,param_2 * 0.5,param_3 * 0.5,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_48);
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfffffffd;
  }
  return;
}

