// FUN_008c529e at 008c529e

undefined4 __thiscall FUN_008c529e(int param_1,int *param_2,undefined4 *param_3)

{
  if ((*param_2 == 0xd) && ((*(uint *)(*(int *)(param_1 + 0x24) + 8) & 0x40000000) == 0)) {
    FUN_008821fd(*(undefined4 *)(param_1 + 0x10),0xff);
    *param_3 = 1;
  }
  return 0;
}

