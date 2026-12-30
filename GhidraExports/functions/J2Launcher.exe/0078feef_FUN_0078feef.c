// FUN_0078feef at 0078feef

undefined1
FUN_0078feef(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  char local_40c [1024];
  undefined4 local_c;
  undefined1 local_5;
  
  local_c = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
            (param_1,&DAT_00c600fd);
  puVar1 = param_3;
  local_5 = 0;
  *param_3 = 0;
  cVar2 = FUN_0078fb7a();
  param_3 = (undefined1 *)CONCAT13(cVar2,param_3._0_3_);
  if (cVar2 == '\x01') {
    iVar3 = (*DAT_00cc7746)(0x80000000,s_CLSID__F0407C3D_349C_42b9_B83E_8_00c880ec,0,0x20119);
  }
  else {
    iVar3 = thunk_FUN_004e3f43(0x80000000,s_CLSID__F0407C3D_349C_42b9_B83E_8_00c880ec,0,0x20019,
                               &local_c);
  }
  if (iVar3 != 0) {
    *puVar1 = 1;
    if (param_3._3_1_ == '\0') {
      iVar3 = (*DAT_00cc778a)(0x80000000,s_CLSID__9869EFB4_18E9_11D3_A837_0_00c880b0,&local_c);
      if (iVar3 == 0) goto LAB_0078ff86;
    }
    iVar3 = (*DAT_00cc7746)(0x80000000,s_CLSID__9869EFB4_18E9_11D3_A837_0_00c880b0,0,0x20219,
                            &local_c);
    if (iVar3 != 0) goto LAB_0078ffd2;
  }
LAB_0078ff86:
  param_3 = (undefined1 *)0x400;
  iVar3 = (*DAT_00cc7752)(local_c,0,local_40c,&param_3);
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
              (param_1,local_40c);
    local_5 = FUN_0078fd63(local_40c,param_2);
  }
  (*DAT_00cc773e)(local_c);
LAB_0078ffd2:
  FUN_0078fbf4();
  return local_5;
}

