// FUN_00790305 at 00790305

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00790305(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  char ****ppppcVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [16];
  undefined4 uStack_bc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b0 [8];
  undefined4 uStack_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_a4;
  undefined4 local_80;
  char local_79;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [24];
  undefined4 local_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [4];
  char ***local_58 [5];
  uint local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [20];
  int local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [4];
  char ***local_20 [4];
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00ae97c4 ^ (uint)&stack0xfffffffc;
  local_60 = 0xf;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Eos
            (local_78,0);
  local_c = 0xf;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Eos
            (local_24,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_5c,s_1_1_221_0_00c881a4);
  pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x790365;
  cVar1 = FUN_0078feef();
  if (cVar1 != '\0') {
    if (local_10 < param_3) {
      if (param_1 != (char *)0x0) {
        ppppcVar2 = (char ****)local_20[0];
        pcVar3 = param_1;
        if (local_c < 0x10) {
          ppppcVar2 = local_20;
        }
        do {
          cVar1 = *(char *)ppppcVar2;
          *pcVar3 = cVar1;
          ppppcVar2 = (char ****)((int)ppppcVar2 + 1);
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      }
      if (param_2 != (char *)0x0) {
        ppppcVar2 = (char ****)local_58[0];
        pcVar3 = param_2;
        if (local_44 < 0x10) {
          ppppcVar2 = local_58;
        }
        do {
          cVar1 = *(char *)ppppcVar2;
          ppppcVar2 = (char ****)((int)ppppcVar2 + 1);
          *pcVar3 = cVar1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_b0,local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_cc,local_5c);
    cVar1 = FUN_0078fdcc();
    if ((cVar1 == '\0') && (local_79 == '\0')) {
      local_80 = 2;
      goto LAB_00790503;
    }
  }
  uStack_bc = 0x7903ff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff4c,&DAT_00c600fd);
  uStack_bc = 0x790408;
  FUN_007901f4();
  if (local_2c == 0) {
    local_80 = 7;
  }
  else {
    cVar1 = FUN_0079003f();
    if (cVar1 == '\0') {
      pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x0;
      uStack_a8 = 0x790463;
      FUN_007901a4();
    }
    else {
      cVar1 = FUN_0079067b();
      if (cVar1 != '\0') {
        pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x0;
        uStack_a8 = 0x790446;
        FUN_00790154();
      }
    }
    local_80 = 0;
    thunk_FUN_004e30b7();
    pbStack_a4 = local_78;
    uStack_a8 = 0x790495;
    cVar1 = FUN_0078feef();
    if (cVar1 == '\0') {
      local_80 = 5;
    }
    else if (local_10 <= param_3) {
      if (param_1 != (char *)0x0) {
        if (local_c < 0x10) {
          local_20[0] = (char ***)local_20;
        }
        do {
          cVar1 = *(char *)local_20[0];
          local_20[0] = (char ***)((int)local_20[0] + 1);
          *param_1 = cVar1;
          param_1 = param_1 + 1;
        } while (cVar1 != '\0');
      }
      if (param_2 != (char *)0x0) {
        if (local_44 < 0x10) {
          local_58[0] = (char ***)local_58;
        }
        do {
          cVar1 = *(char *)local_58[0];
          local_58[0] = (char ***)((int)local_58[0] + 1);
          *param_2 = cVar1;
          param_2 = param_2 + 1;
        } while (cVar1 != '\0');
      }
    }
  }
  pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x790503;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            (local_40,true,0);
LAB_00790503:
  pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x79050e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            (local_5c,true,0);
  pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x790519;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            (local_24,true,0);
  pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x790524;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            (local_78,true,0);
  return local_80;
}

