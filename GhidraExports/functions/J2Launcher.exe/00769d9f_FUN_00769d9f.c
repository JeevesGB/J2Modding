// FUN_00769d9f at 00769d9f

int FUN_00769d9f(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = *param_1;
  if (iVar2 < param_2) {
    if (param_1[2] < param_2) {
      iVar6 = (param_2 + 3) / 3 << 2;
      if (param_1[1] == 0) {
        iVar2 = FUN_007635ad(iVar6,s___crypto_buffer_buffer_c_00c80068,0x93);
      }
      else {
        iVar2 = FUN_0076369f(param_1[1],param_1[2],iVar6,s___crypto_buffer_buffer_c_00c80068,0x95);
      }
      if (iVar2 == 0) {
        FUN_00762a94(7,0x69,0x41,s___crypto_buffer_buffer_c_00c80068,0x98);
        return 0;
      }
      param_1[2] = iVar6;
      iVar6 = *param_1;
      param_1[1] = iVar2;
      iVar1 = iVar6;
    }
    else {
      iVar6 = param_1[1];
      iVar1 = iVar2;
    }
    uVar3 = param_2 - iVar1;
    puVar5 = (undefined4 *)(iVar6 + iVar2);
  }
  else {
    uVar3 = iVar2 - param_2;
    puVar5 = (undefined4 *)(param_1[1] + param_2);
  }
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *param_1 = param_2;
  return param_2;
}

