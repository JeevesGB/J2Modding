// FUN_007bd513 at 007bd513

undefined4 FUN_007bd513(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1[2] == 0) {
    FUN_00762a94(0x14,0xa4,0xbc,s___ssl_ssl_lib_c_00c8aba0,0x9c);
    return 0;
  }
  iVar2 = FUN_007c132e(param_1);
  if (iVar2 != 0) {
    FUN_007c0d56(param_1[0x2f]);
    param_1[0x2f] = 0;
  }
  param_1[0x34] = 0;
  param_1[0x1b] = 0;
  param_1[0xc] = 0;
  if (param_1[10] == 0) {
    param_1[1] = 0;
    param_1[0xd] = (-(uint)(param_1[9] != 0) & 0x1000) + 0x1000 | 0x4000;
    uVar1 = *(undefined4 *)param_1[2];
    *param_1 = uVar1;
    param_1[0x41] = uVar1;
    param_1[6] = 1;
    param_1[0xe] = 0xf0;
    if (param_1[0xf] != 0) {
      FUN_00769cc5(param_1[0xf]);
      param_1[0xf] = 0;
    }
    FUN_007bd3bf(param_1);
    param_1[0x40] = 0;
    if ((param_1[7] == 0) && (param_1[0x2f] == 0)) {
      if (param_1[2] != *(int *)param_1[0x36]) {
        (**(code **)(param_1[2] + 0xc))(param_1);
        iVar2 = *(int *)param_1[0x36];
        param_1[2] = iVar2;
        iVar2 = (**(code **)(iVar2 + 4))(param_1);
        if (iVar2 != 0) {
          return 1;
        }
        return 0;
      }
    }
    (**(code **)(param_1[2] + 8))(param_1);
    return 1;
  }
  FUN_00762a94(0x14,0xa4,0x44,s___ssl_ssl_lib_c_00c8aba0,0xb2);
  return 0;
}

