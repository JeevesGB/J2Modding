// FUN_0095369c at 0095369c

void __fastcall FUN_0095369c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_144 [64];
  undefined1 local_104 [64];
  undefined1 local_c4 [64];
  undefined1 local_84 [64];
  undefined1 local_44 [64];
  
  if ((*(byte *)(param_1 + 0xf0) & 2) != 0) {
    D3DXMatrixScaling(local_84,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                      *(undefined4 *)(param_1 + 0x44));
    D3DXMatrixRotationQuaternion(local_44,param_1 + 0x48);
    D3DXMatrixTranslation
              (local_104,-*(float *)(param_1 + 0x58),-*(float *)(param_1 + 0x5c),
               -*(float *)(param_1 + 0x60));
    D3DXMatrixTranslation
              (local_c4,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),
               *(undefined4 *)(param_1 + 0x60));
    D3DXMatrixTranslation
              (local_144,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38));
    puVar2 = (undefined4 *)(param_1 + 100);
    D3DXMatrixMultiply(puVar2,local_104,local_84);
    D3DXMatrixMultiply(puVar2,puVar2,local_44);
    D3DXMatrixMultiply(puVar2,puVar2,local_c4);
    D3DXMatrixMultiply(puVar2,puVar2,local_144);
    *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) & 0xfffffffd;
    if (*(int *)(param_1 + 0x28) == 0) {
      puVar3 = (undefined4 *)(param_1 + 0xa4);
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    else {
      D3DXMatrixMultiply(param_1 + 0xa4,puVar2,*(int *)(param_1 + 0x28) + 0xa4);
    }
    for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      *(uint *)(iVar1 + 0xf0) = *(uint *)(iVar1 + 0xf0) | 2;
      FUN_0095369c();
    }
  }
  return;
}

