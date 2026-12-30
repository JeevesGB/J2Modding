// FUN_005be100 at 005be100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005be100(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *this;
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
  *unaff_ESI = jet::internal::SceneCommand::ExecuteAction::vftable;
  unaff_ESI[6] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  if (*(int *)(unaff_ESI[1] + 0xc) != 0) {
    this = (void *)(unaff_ESI[1] + 0x10);
    FUN_005bbec0(this,(int)unaff_ESI,this);
  }
  if (param_1 != 0) {
    FUN_0056f130();
  }
  if (param_4 != 0) {
    FUN_0056e3b0(param_4);
  }
  return;
}

