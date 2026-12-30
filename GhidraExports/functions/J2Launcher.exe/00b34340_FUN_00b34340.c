// FUN_00b34340 at 00b34340

void __fastcall FUN_00b34340(exception *param_1)

{
  *(undefined4 *)param_1 = 0x100119f0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(param_1 + 0xc),true,0);
  exception::~exception(param_1);
  return;
}

