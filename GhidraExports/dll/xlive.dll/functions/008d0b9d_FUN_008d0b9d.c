// FUN_008d0b9d at 008d0b9d

undefined4 __thiscall FUN_008d0b9d(int param_1,int param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (-1 < param_2) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_0087dcf1(&local_10,L"memory://%X,%X",*(undefined4 *)(param_1 + 0x7c),
                 *(undefined4 *)(param_1 + 0x80));
    FUN_00939cff(*(undefined4 *)(param_1 + 0x18),local_10);
    FUN_0087cfb6();
  }
  return 0;
}

