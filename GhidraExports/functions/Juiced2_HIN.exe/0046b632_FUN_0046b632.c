// FUN_0046b632 at 0046b632

void FUN_0046b632(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  undefined4 local_18;
  int *local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  puVar5 = param_2;
  puVar1 = param_1;
  local_c = 0;
  iVar3 = (**(code **)(*(int *)*param_2 + 0x40))();
  if (iVar3 == 0) {
    local_c = (**(code **)(*(int *)*puVar5 + 0x38))();
  }
  local_14 = (int *)0x0;
  local_18 = 0;
  FUN_0042a213();
  local_8 = 2;
  FUN_0063f760(&local_8);
  local_10 = *(uint *)*puVar1 & 0xff;
  (**(code **)(*(int *)*puVar5 + 0x20))(&local_10,4);
  FUN_0045f47a();
  FUN_0063fad0();
  FUN_0063fad0();
  local_8 = (int)(puVar1[0x971] << 0x1a) >> 0x1d;
  FUN_0063f760(&local_8);
  FUN_0063fad0();
  local_8 = (uint)puVar1[0x971] >> 1 & 1;
  FUN_0063f760(&local_8);
  puVar4 = (ushort *)(puVar1 + 0x952);
  iVar3 = 0x1f;
  do {
    FUN_0063f7c0(puVar4);
    piVar2 = local_14;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar5 = puVar1 + 0x13;
  local_8 = 3;
  do {
    if (piVar2 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar2 + 0x20))(puVar5,4);
    FUN_0056f0d0();
    puVar5 = puVar5 + 1;
    local_8 = local_8 - 1;
  } while (local_8 != 0);
  puVar5 = puVar1 + 0x16;
  local_8 = 0x13;
  do {
    if (piVar2 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar2 + 0x20))(puVar5,4);
    FUN_0056f0d0();
    puVar5 = puVar5 + 1;
    local_8 = local_8 - 1;
  } while (local_8 != 0);
  FUN_00458087();
  FUN_00458087();
  FUN_0063f760(puVar1 + 0x96b);
  local_8 = puVar1[0x971] & 1;
  FUN_0063f760(&local_8);
  FUN_0063f760(puVar1 + 0x969);
  FUN_0063f760(puVar1 + 0x96a);
  FUN_0063f9d0();
  FUN_0063f760(puVar1 + 0x96f);
  FUN_0063f760(puVar1 + 0x970);
  FUN_0063f760(puVar1 + 0x96e);
  FUN_0063f760(puVar1 + 0x96d);
  FUN_00480e8d((int)&local_18);
  local_8 = puVar1[0x37] & 1;
  FUN_0063f760(&local_8);
  puVar5 = param_2;
  param_1 = (undefined4 *)CONCAT13((char)(*(char *)(puVar1 + 0x36) * '\x02') >> 1,param_1._0_3_);
  (**(code **)(*(int *)*param_2 + 0x20))((int)&param_1 + 3,1);
  FUN_0063f760(puVar1 + 0x35);
  FUN_0063f760(puVar1 + 0x2d3);
  iVar3 = 0;
  do {
    (**(code **)(*(int *)*puVar5 + 0x20))((int)puVar1 + iVar3 + 0xc4,1);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xb);
  FUN_0063f760(puVar1 + 0x34);
  FUN_0063f760(puVar1 + 0x96c);
  FUN_0046d7ba((int)(puVar1 + 0x38));
  iVar3 = (**(code **)(*(int *)*puVar5 + 0x40))();
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*(int *)*puVar5 + 0x38))();
    param_2 = (undefined4 *)(iVar3 - local_c);
    FUN_0063f760(&param_2);
  }
  FUN_00418b4b();
  return;
}

