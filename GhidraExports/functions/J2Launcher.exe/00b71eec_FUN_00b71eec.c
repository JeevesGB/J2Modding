// FUN_00b71eec at 00b71eec

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00b71eec(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            uint param_2,uint param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4,
            uint param_5,uint param_6)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  
  if ((*(uint *)(param_1 + 0x14) < param_2) || (*(uint *)(param_4 + 0x14) < param_5)) {
    FUN_00b72db1();
  }
  uVar1 = *(int *)(param_1 + 0x14) - param_2;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  if (*(int *)(param_4 + 0x14) - param_5 < param_6) {
    param_6 = *(int *)(param_4 + 0x14) - param_5;
  }
  if (-param_6 - 1 <= *(int *)(param_1 + 0x14) - param_3) {
    FUN_00b72e4c();
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar3 = (uVar1 - param_3) + param_6;
  uVar5 = (uVar1 - param_2) - param_3;
  if (uVar1 < uVar3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Grow
              (param_1,uVar3,false);
  }
  if (param_1 == param_4) {
    pbVar6 = param_1 + 4;
    if (param_3 < param_6) {
      if (param_2 < param_5) {
        if (param_5 < param_2 + param_3) {
          pbVar2 = pbVar6;
          pbVar4 = pbVar6;
          if (0xf < *(uint *)(param_1 + 0x18)) {
            pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar6;
            pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar6;
          }
          FUN_00b736ac(pbVar2 + param_2,pbVar4 + param_5,param_3);
          pbVar2 = pbVar6;
          pbVar4 = pbVar6;
          if (0xf < *(uint *)(param_1 + 0x18)) {
            pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar6;
            pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar6;
          }
          FUN_00b736ac(pbVar2 + param_6 + param_2,pbVar4 + param_3 + param_2,uVar5);
          pbVar4 = pbVar6;
          if (0xf < *(uint *)(param_1 + 0x18)) {
            pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar6;
            pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar6;
          }
          uVar5 = param_6 - param_3;
          pbVar4 = pbVar4 + param_6 + param_5;
          pbVar6 = pbVar6 + param_3 + param_2;
        }
        else {
          pbVar2 = pbVar6;
          pbVar4 = pbVar6;
          if (0xf < *(uint *)(param_1 + 0x18)) {
            pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar6;
            pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar6;
          }
          FUN_00b736ac(pbVar2 + param_6 + param_2,pbVar4 + param_3 + param_2,uVar5);
          pbVar4 = pbVar6;
          if (0xf < *(uint *)(param_1 + 0x18)) {
            pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar6;
            pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar6;
          }
          pbVar4 = pbVar4 + param_6 + (param_5 - param_3);
          pbVar6 = pbVar6 + param_2;
          uVar5 = param_6;
        }
      }
      else {
        pbVar2 = pbVar6;
        pbVar4 = pbVar6;
        if (0xf < *(uint *)(param_1 + 0x18)) {
          pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )pbVar6;
          pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )pbVar6;
        }
        FUN_00b736ac(pbVar2 + param_6 + param_2,pbVar4 + param_3 + param_2,uVar5);
        pbVar4 = pbVar6;
        if (0xf < *(uint *)(param_1 + 0x18)) {
          pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )pbVar6;
          pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )pbVar6;
        }
        pbVar4 = pbVar4 + param_5;
        pbVar6 = pbVar6 + param_2;
        uVar5 = param_6;
      }
    }
    else {
      pbVar2 = pbVar6;
      pbVar4 = pbVar6;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  pbVar6;
        pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  pbVar6;
      }
      FUN_00b736ac(pbVar2 + param_2,pbVar4 + param_5,param_6);
      pbVar4 = pbVar6;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  pbVar6;
        pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  pbVar6;
      }
      pbVar4 = pbVar4 + param_3 + param_2;
      pbVar6 = pbVar6 + param_6 + param_2;
    }
    FUN_00b736ac(pbVar6,pbVar4,uVar5);
  }
  else {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      pbVar6 = param_1 + 4;
      pbVar4 = param_1 + 4;
    }
    else {
      pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (param_1 + 4);
      pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (param_1 + 4);
    }
    FUN_00b736ac(pbVar4 + param_6 + param_2,pbVar6 + param_3 + param_2,uVar5);
    if (*(uint *)(param_4 + 0x18) < 0x10) {
      param_4 = param_4 + 4;
    }
    else {
      param_4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                 (param_4 + 4);
    }
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      pbVar6 = param_1 + 4;
    }
    else {
      pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (param_1 + 4);
    }
    FUN_00b732bc(pbVar6 + param_2,param_4 + param_5,param_6);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Eos
            (param_1,uVar3);
  return param_1;
}

