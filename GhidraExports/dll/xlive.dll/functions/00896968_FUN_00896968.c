// FUN_00896968 at 00896968

void __thiscall FUN_00896968(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == *(int *)(param_1 + 0x420)) {
    uVar1 = FUN_009c075a((*(int *)(param_1 + 0x43c) == 1) + '\x01');
    iVar2 = FUN_0089316d(uVar1);
    if (-1 < iVar2) {
      FUN_008b71ee(*(undefined4 *)(*(int *)(param_1 + 0x41c) + 4),0,1);
    }
    *param_3 = 1;
  }
  else if (param_2 == *(int *)(*(int *)(param_1 + 0x41c) + 4)) {
    uVar1 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x41c) + 4));
    uVar3 = 0;
    uVar1 = FUN_009c073b(uVar1);
    FUN_009c6370(*(undefined4 *)(param_1 + 4),L"828_AchievDetails.xur",uVar1,uVar3);
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return;
}

