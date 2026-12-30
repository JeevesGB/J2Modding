// FUN_009c3543 at 009c3543

void __thiscall FUN_009c3543(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_2c [36];
  int local_8;
  
  iVar1 = FUN_0094cf2e(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    *param_3 = 0;
  }
  else {
    local_8 = 0;
    iVar1 = FUN_009c30d5(&local_8);
    if ((-1 < iVar1) && (local_8 != 0)) {
      FUN_0093798c(1,*param_2,*(undefined2 *)(param_2 + 1),param_2[2],*(undefined1 *)(param_2 + 3));
      FUN_009425b1(local_8,local_2c);
      *param_3 = 1;
    }
  }
  return;
}

