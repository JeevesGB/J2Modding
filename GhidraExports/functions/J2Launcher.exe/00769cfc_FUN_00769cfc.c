// FUN_00769cfc at 00769cfc

int FUN_00769cfc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = *param_1;
  if (iVar2 < param_2) {
    if (param_1[2] < param_2) {
      iVar4 = (param_2 + 3) / 3 << 2;
      if (param_1[1] == 0) {
        iVar2 = FUN_007635ad(iVar4,s___crypto_buffer_buffer_c_00c80068,0x6e);
      }
      else {
        iVar2 = FUN_00763627(param_1[1],iVar4,s___crypto_buffer_buffer_c_00c80068,0x70);
      }
      if (iVar2 == 0) {
        FUN_00762a94(7,100,0x41,s___crypto_buffer_buffer_c_00c80068,0x73);
        return 0;
      }
      param_1[2] = iVar4;
      iVar4 = *param_1;
      param_1[1] = iVar2;
      iVar1 = iVar4;
    }
    else {
      iVar4 = param_1[1];
      iVar1 = iVar2;
    }
    puVar5 = (undefined4 *)(iVar4 + iVar2);
    for (uVar3 = (uint)(param_2 - iVar1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (uVar3 = param_2 - iVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    *param_1 = param_2;
  }
  else {
    *param_1 = param_2;
  }
  return param_2;
}

