// FUN_00bf04e8 at 00bf04e8

void __fastcall FUN_00bf04e8(exception *param_1)

{
  *(undefined **)param_1 = &DAT_0041c920;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc),true,0);
  exception::~exception(param_1);
  return;
}

