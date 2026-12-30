// FUN_00b72d2a at 00b72d2a

void __fastcall FUN_00b72d2a(exception *param_1)

{
  *(undefined ***)param_1 = &PTR_DAT_0040d67c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc),true,0);
  exception::~exception(param_1);
  return;
}

