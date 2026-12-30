// FUN_009369f4 at 009369f4

int FUN_009369f4(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 local_8;
  
  iVar3 = param_2;
  pvVar1 = *(void **)(param_1 + 0x30);
  pvVar6 = *(void **)(param_1 + 0x34);
  local_8 = *(void **)(param_2 + 0xc);
  if (pvVar6 < pvVar1) {
    pvVar6 = *(void **)(param_1 + 0x2c);
  }
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar7 = (int)pvVar6 - (int)pvVar1;
  if (uVar2 < (uint)((int)pvVar6 - (int)pvVar1)) {
    uVar7 = uVar2;
  }
  if ((uVar7 != 0) && (param_3 == -5)) {
    param_3 = 0;
  }
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar7;
  *(uint *)(param_2 + 0x10) = uVar2 - uVar7;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    uVar5 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),pvVar1,uVar7);
    *(undefined4 *)(param_1 + 0x3c) = uVar5;
    *(undefined4 *)(param_2 + 0x30) = uVar5;
  }
  memcpy(local_8,pvVar1,uVar7);
  local_8 = (void *)((int)local_8 + uVar7);
  iVar4 = (int)pvVar1 + uVar7;
  if ((int)pvVar1 + uVar7 == *(int *)(param_1 + 0x2c)) {
    pvVar1 = *(void **)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x2c)) {
      *(void **)(param_1 + 0x34) = pvVar1;
    }
    uVar2 = *(uint *)(param_2 + 0x10);
    uVar7 = *(int *)(param_1 + 0x34) - (int)pvVar1;
    if (uVar2 < uVar7) {
      uVar7 = uVar2;
    }
    if ((uVar7 != 0) && (param_3 == -5)) {
      param_3 = 0;
    }
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar7;
    *(uint *)(param_2 + 0x10) = uVar2 - uVar7;
    if (*(code **)(param_1 + 0x38) != (code *)0x0) {
      uVar5 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),pvVar1,uVar7);
      *(undefined4 *)(param_1 + 0x3c) = uVar5;
      *(undefined4 *)(param_2 + 0x30) = uVar5;
    }
    memcpy(local_8,pvVar1,uVar7);
    local_8 = (void *)((int)local_8 + uVar7);
    iVar4 = (int)pvVar1 + uVar7;
  }
  param_2 = iVar4;
  *(void **)(iVar3 + 0xc) = local_8;
  *(int *)(param_1 + 0x30) = param_2;
  return param_3;
}

