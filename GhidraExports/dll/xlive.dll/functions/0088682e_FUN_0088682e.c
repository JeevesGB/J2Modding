// FUN_0088682e at 0088682e

void __thiscall FUN_0088682e(int param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar3 = (int *)FUN_00885214(*param_2,*(undefined4 *)(param_1 + -4));
  local_20[0] = *(undefined4 *)(param_1 + 0x24);
  local_18 = *(undefined4 *)(param_1 + 8);
  local_14 = *(undefined4 *)(param_1 + 0x20);
  local_10 = *(undefined4 *)(param_1 + 0x1c);
  local_c = *(undefined4 *)(param_1 + 0xc);
  local_8 = *(undefined4 *)(param_1 + 0x14);
  *(int **)(param_1 + 0x2238) = piVar3;
  (**(code **)(*piVar3 + 0x10))(local_20);
  FUN_00884f29(param_2 + 2);
  FUN_00557018(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x2228) != 0);
  iVar1 = param_2[0x786];
  if (iVar1 != 0) {
    FUN_00883e75(*(undefined4 *)(param_1 + 0x20),iVar1);
    FUN_005431b5(param_2[0x786]);
  }
  iVar1 = param_2[0x787];
  if (iVar1 != 0) {
    FUN_00883e75(*(undefined4 *)(param_1 + 0x1c),iVar1);
    FUN_005431b5(param_2[0x787]);
  }
  *(undefined4 *)(param_1 + 0xf8) = param_2[0x788];
  pbVar2 = (byte *)param_2[0x789];
  *(byte **)(param_1 + 0x223c) = pbVar2;
  if ((pbVar2 != (byte *)0x0) && (((*pbVar2 & 2) == 0 || (*(int *)(pbVar2 + 4) == 0)))) {
    FUN_005430c2(pbVar2);
    *(undefined4 *)(param_1 + 0x223c) = 0;
  }
  FUN_00885dd5();
  FUN_0088be0b(*(undefined4 *)(param_1 + -4),param_2 + 0x78a);
  return;
}

