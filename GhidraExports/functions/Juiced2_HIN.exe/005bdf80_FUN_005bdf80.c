// FUN_005bdf80 at 005bdf80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bdf80(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *unaff_ESI;
  
  if (param_1 != 0) {
    InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
  }
  *unaff_ESI = jet::internal::SceneCommand::Command::vftable;
  unaff_ESI[1] = param_2;
  unaff_ESI[2] = param_3;
  unaff_ESI[3] = 1;
  unaff_ESI[4] = param_1;
  if (param_1 != 0) {
    InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
  }
  _DAT_007a0cc4 = _DAT_007a0cc4 + 1;
  if (param_1 != 0) {
    FUN_0056f130();
  }
  *unaff_ESI = jet::internal::SceneCommand::Delay::vftable;
  unaff_ESI[5] = 0;
  if (param_1 != 0) {
    FUN_0056f130();
  }
  if (param_4 != 0) {
    FUN_0056e3b0(param_4);
  }
  return;
}

