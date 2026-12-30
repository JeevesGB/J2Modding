// FUN_0090ed2b at 0090ed2b

void __thiscall FUN_0090ed2b(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 < 4) {
    if (param_3 == 0) {
      FUN_00939cff(*(undefined4 *)(param_1 + 0x18 + param_2 * 4),
                   PTR_u_sharedres___unearnedAchievement__00a6b1c4);
    }
    else {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      FUN_0087dcf1(&local_10,L"memory://%X,%X",param_3,param_4);
      FUN_00939cff(*(undefined4 *)(param_1 + 0x18 + param_2 * 4),local_10);
      FUN_0087cfb6();
    }
  }
  return;
}

