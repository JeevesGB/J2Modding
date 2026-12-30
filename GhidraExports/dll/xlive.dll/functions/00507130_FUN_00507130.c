// FUN_00507130 at 00507130

undefined4 __thiscall FUN_00507130(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0093aff3(*(undefined4 *)(param_1 + 0xc),L"TransFrom",L"EndTransFrom",0,0);
  if (iVar1 < 0) {
    FUN_0093c24b(*(undefined4 *)(param_1 + 4));
  }
  FUN_0094a4af(*(undefined4 *)(param_1 + 4),1000);
  *param_3 = 1;
  return 0;
}

