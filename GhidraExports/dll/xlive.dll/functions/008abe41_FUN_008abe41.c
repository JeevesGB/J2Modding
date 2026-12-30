// FUN_008abe41 at 008abe41

void __fastcall FUN_008abe41(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_0087cfb6();
    FUN_0087dcf1(&local_10,L"memory://%X,%X",*(undefined4 *)(*(int *)(param_1 + 0x18) + 0xd64),
                 *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xd60));
    FUN_00939cff(**(undefined4 **)(param_1 + 0x34),local_10);
    FUN_00942c3e(**(undefined4 **)(param_1 + 0x34),1);
    FUN_0087cfb6();
  }
  return;
}

