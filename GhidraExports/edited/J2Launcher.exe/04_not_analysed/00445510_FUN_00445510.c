// FUN_00445510 at 00445510

void __fastcall FUN_00445510(exception *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00c6da6c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc),true,0);
  exception::~exception(param_1);
  return;
}

