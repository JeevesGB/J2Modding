// FUN_005bf5e0 at 005bf5e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_005bf5e0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    InterlockedExchangeAdd((LONG *)(param_2 + 4),0x4000);
  }
  *param_1 = jet::internal::SceneCommand::Command::vftable;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = 1;
  param_1[4] = param_2;
  if (param_2 != 0) {
    InterlockedExchangeAdd((LONG *)(param_2 + 4),0x4000);
  }
  _DAT_007a0cc4 = _DAT_007a0cc4 + 1;
  if (param_2 != 0) {
    FUN_0056f130();
  }
  iVar1 = param_1[1];
  *param_1 = jet::internal::SceneCommand::UnregisterObjects::vftable;
  iVar2 = *(int *)(param_1[4] + 0x1c);
  if (iVar2 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2),0x4000);
  }
  FUN_005c0c90(*(int *)(iVar1 + 8));
  if (iVar2 != 0) {
    FUN_0056f130();
  }
  if (param_2 != 0) {
    FUN_0056f130();
  }
  if (param_5 != 0) {
    FUN_0056e3b0(param_5);
  }
  return param_1;
}

