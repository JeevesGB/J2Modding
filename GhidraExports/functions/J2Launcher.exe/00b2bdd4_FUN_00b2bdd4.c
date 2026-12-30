// FUN_00b2bdd4 at 00b2bdd4

void __fastcall FUN_00b2bdd4(undefined4 *param_1)

{
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x1001042b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0x100113ac;
  local_8 = 0;
  FUN_00b2c7b4(param_1);
  local_8 = 0xffffffff;
  ATL::CAtlWinModule::~CAtlWinModule((CAtlWinModule *)(param_1 + 1));
  ExceptionList = local_10;
  return;
}

