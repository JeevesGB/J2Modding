// FUN_00aed1c9 at 00aed1c9

void __fastcall FUN_00aed1c9(exception *param_1)

{
  *(undefined ***)param_1 = &PTR_DAT_0041c7a8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc),true,0);
  exception::~exception(param_1);
  return;
}

