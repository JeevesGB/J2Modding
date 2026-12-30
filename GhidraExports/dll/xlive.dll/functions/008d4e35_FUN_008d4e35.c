// FUN_008d4e35 at 008d4e35

void __fastcall FUN_008d4e35(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int aiStackY_4002c [65531];
  int local_2c [8];
  uint local_c;
  int local_8;
  
  FUN_0044fc25(1,&DAT_00405dbc);
  iVar4 = 0;
  local_2c[0] = 0;
  local_2c[1] = 0;
  piVar3 = local_2c + 2;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  local_c = 0;
  local_8 = 0;
  piVar3 = param_1 + 0x12;
  do {
    iVar2 = *piVar3;
    if (iVar2 != 0 || piVar3[1] != 0) {
      local_2c[(short)iVar4 * 2 + 1] = piVar3[1];
      iVar1 = local_8;
      local_2c[(short)iVar4 * 2] = iVar2;
      iVar4 = iVar4 + 1;
      local_c = local_c | 1 << ((byte)iVar1 & 0x1f);
    }
    local_8 = local_8 + 1;
    piVar3 = piVar3 + 2;
  } while (local_8 < 4);
  FUN_008e7ef4(iVar4,local_2c);
  FUN_008e75fa(local_c);
  FUN_008d4804(param_1 + 0x31);
  FUN_008d47c7(param_1[0x1a] != 0);
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1 + 0x40);
  if (-1 < iVar2) {
    param_1[0x1b] = 0;
  }
  return;
}

