// FUN_005bf390 at 005bf390

void FUN_005bf390(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *unaff_ESI;
  int *piVar1;
  int iVar2;
  int in_stack_ffffffe8;
  int in_stack_ffffffec;
  
  FUN_005cd2c0();
  iVar2 = 0;
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    InterlockedExchangeAdd(param_1 + 1,0x4000);
  }
  FUN_005be6f0(unaff_ESI,piVar1,param_2,param_3,iVar2,in_stack_ffffffe8,in_stack_ffffffec);
  *unaff_ESI = jet::internal::SceneCommand::TriggerEnter::vftable;
  if (param_1 != (int *)0x0) {
    FUN_0056f130();
  }
  if (param_4 != 0) {
    FUN_0056e3b0(param_4);
  }
  return;
}

