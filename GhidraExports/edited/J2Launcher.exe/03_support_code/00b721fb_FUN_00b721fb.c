// FUN_00b721fb at 00b721fb

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00b721fb(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            uint param_2,uint param_3,char *param_4,uint param_5)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Inside
                    (param_1,param_4);
  if (bVar2) {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      pbVar3 = param_1 + 4;
    }
    else {
      pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (param_1 + 4);
    }
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00b71eec(param_2,param_3,param_1,(int)param_4 - (int)pbVar3,param_5);
  }
  else {
    if (*(uint *)(param_1 + 0x14) < param_2) {
      FUN_00b72db1();
    }
    uVar4 = *(int *)(param_1 + 0x14) - param_2;
    if (uVar4 < param_3) {
      param_3 = uVar4;
    }
    if (-param_5 - 1 <= *(int *)(param_1 + 0x14) - param_3) {
      FUN_00b72e4c();
    }
    iVar5 = (*(int *)(param_1 + 0x14) - param_2) - param_3;
    if (param_5 < param_3) {
      pbVar3 = param_1 + 4;
      pbVar1 = pbVar3;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  pbVar3;
        pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  pbVar3;
      }
      FUN_00b736ac(pbVar3 + param_5 + param_2,pbVar1 + param_3 + param_2,iVar5);
    }
    if ((param_5 != 0) || (param_3 != 0)) {
      uVar4 = (*(int *)(param_1 + 0x14) - param_3) + param_5;
      bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              _Grow(param_1,uVar4,false);
      if (bVar2) {
        if (param_3 < param_5) {
          pbVar3 = param_1 + 4;
          pbVar1 = pbVar3;
          if (0xf < *(uint *)(param_1 + 0x18)) {
            pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar3;
            pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar3;
          }
          FUN_00b736ac(pbVar3 + param_5 + param_2,pbVar1 + param_3 + param_2,iVar5);
        }
        if (*(uint *)(param_1 + 0x18) < 0x10) {
          pbVar3 = param_1 + 4;
        }
        else {
          pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )(param_1 + 4);
        }
        FUN_00b732bc(pbVar3 + param_2,param_4,param_5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Eos
                  (param_1,uVar4);
      }
    }
  }
  return param_1;
}

