// FUN_0053c962 at 0053c962

int FUN_0053c962(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5,uint *param_6,
                uint *param_7,uint *param_8,undefined4 *param_9)

{
  int iVar1;
  uint *puVar2;
  uint *local_8;
  
  iVar1 = FUN_00543057(0x25000000,0xac0,&local_8);
  if (-1 < iVar1) {
    if ((int)param_1 < 0) {
      *local_8 = param_1 & 0x7fffffff;
      local_8[0x2af] = 1;
    }
    else {
      *local_8 = param_1;
      local_8[0x2af] = 0;
    }
    local_8[1] = param_2;
    puVar2 = local_8 + 2;
    for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_5;
      param_5 = param_5 + 1;
      puVar2 = puVar2 + 1;
    }
    local_8[0x29e] = param_3;
    local_8[0x29f] = param_4;
    if (param_6 != (uint *)0x0) {
      puVar2 = local_8 + 0x61;
      for (iVar1 = 0x23c; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_6;
        param_6 = param_6 + 1;
        puVar2 = puVar2 + 1;
      }
    }
    if (param_7 != (uint *)0x0) {
      puVar2 = local_8 + 0x2a0;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_7;
        param_7 = param_7 + 1;
        puVar2 = puVar2 + 1;
      }
    }
    if (param_8 != (uint *)0x0) {
      puVar2 = local_8 + 0x2a7;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_8;
        param_8 = param_8 + 1;
        puVar2 = puVar2 + 1;
      }
    }
    iVar1 = FUN_0054752a(&DAT_0053c56f,local_8,0,local_8 + 0x2ae);
    if (iVar1 < 0) {
      FUN_005430c2(local_8);
    }
    else {
      *param_9 = local_8;
    }
  }
  return iVar1;
}

