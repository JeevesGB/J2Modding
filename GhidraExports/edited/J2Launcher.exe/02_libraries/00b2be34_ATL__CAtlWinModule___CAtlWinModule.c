// ATL::CAtlWinModule::~CAtlWinModule at 00b2be34

/* Library Function - Single Match
    public: __thiscall ATL::CAtlWinModule::~CAtlWinModule(void)
   
   Library: Visual Studio 2003 Debug */

void __thiscall ATL::CAtlWinModule::~CAtlWinModule(CAtlWinModule *this)

{
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10010448;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00b2be84(this);
  local_8 = 0xffffffff;
  FUN_00b30174();
  ExceptionList = local_10;
  return;
}

