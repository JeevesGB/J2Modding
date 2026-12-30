// FUN_00521f51 at 00521f51

void __fastcall FUN_00521f51(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 8);
  if (iVar1 != -1) {
    if (param_4 == 0) {
      *(undefined4 *)(*param_2 + 0x34 + iVar1 * 4) = param_1;
    }
    else if (param_4 == 1) {
      *(undefined4 *)(*param_2 + 0x48 + iVar1 * 4) = param_1;
    }
    else if (param_4 == 2) {
      *(undefined4 *)(*param_2 + 0x54 + iVar1 * 4) = param_1;
    }
  }
  return;
}

