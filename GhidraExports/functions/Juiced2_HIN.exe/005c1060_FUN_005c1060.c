// FUN_005c1060 at 005c1060

int __fastcall FUN_005c1060(int *param_1)

{
  int iVar1;
  
  if (param_1[0x4b] != 0) {
    iVar1 = (**(code **)(*param_1 + 0x10))();
    return iVar1 + -1;
  }
                    /* WARNING: Could not recover jumptable at 0x005c1074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*param_1 + 0x10))();
  return iVar1;
}

