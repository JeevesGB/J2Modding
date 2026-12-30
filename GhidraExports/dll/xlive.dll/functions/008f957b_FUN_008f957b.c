// FUN_008f957b at 008f957b

void __thiscall FUN_008f957b(int param_1,undefined4 param_2,int param_3)

{
  if (((*(uint *)(param_1 + 4) & 0x200000) != 0) && ((*(uint *)(param_1 + 4) & 0x1000000) == 0)) {
    FUN_008f8c9f(param_2,0);
    FUN_00902e30(1);
    FUN_008fd883();
    if (param_3 == 0) {
      return;
    }
    FUN_00902816();
    FUN_008f0d10(0x1000000);
  }
  if (param_3 != 0) {
    FUN_00902c15();
  }
  return;
}

