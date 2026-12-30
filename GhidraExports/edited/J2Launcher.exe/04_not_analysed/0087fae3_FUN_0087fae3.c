// FUN_0087fae3 at 0087fae3

bool __thiscall FUN_0087fae3(int param_1,char *param_2)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  undefined1 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined1 local_82c [1024];
  undefined1 local_42c [1024];
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  short local_c [2];
  wchar_t *local_8;
  
  _memset(local_42c,0,0x400);
  uVar6 = 0x200;
  puVar4 = local_42c;
  sVar2 = _strlen(param_2);
  (*DAT_00cc756e)(0,0,param_2,sVar2 + 1,puVar4,uVar6);
  iVar3 = FUN_0087f813(local_42c,0x200,local_82c,0x200);
  local_8 = (wchar_t *)(param_1 + 0x20);
  puVar4 = local_82c;
  if (iVar3 == 0) {
    puVar4 = local_42c;
  }
  _swprintf(local_8,(wchar_t *)(param_1 + 0x820),puVar4);
  local_c[0] = FUN_005dcc1e(local_8);
  local_c[0] = local_c[0] << 1;
  local_1c = local_c;
  piVar1 = (int *)(param_1 + 0x8a0);
  local_24 = 0x18;
  local_20 = 0;
  local_18 = 0x40;
  local_14 = 0;
  local_10 = 0;
  iVar3 = (**(code **)(param_1 + 0xc))(piVar1,0x100001,&local_24,local_2c,0,0x10);
  if (iVar3 == 0) {
    bVar5 = false;
    if (*piVar1 != 0) {
      bVar5 = local_28 == 1;
    }
  }
  else {
    (**(code **)(param_1 + 0x18))(*piVar1);
    bVar5 = false;
  }
  return bVar5;
}

