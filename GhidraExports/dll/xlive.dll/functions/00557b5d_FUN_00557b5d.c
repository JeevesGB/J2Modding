// FUN_00557b5d at 00557b5d

undefined4 __thiscall FUN_00557b5d(int param_1,undefined4 param_2,undefined2 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_2c [8];
  int local_24;
  int local_8;
  
  if ((*(int *)(param_1 + 0x4c) == 0) ||
     ((local_8 = FUN_00556e69(*(int *)(param_1 + 0x4c)), local_8 == 0 &&
      ((FUN_00938d27(*(undefined4 *)(param_1 + 0x4c),&local_8), local_8 == 0 ||
       (local_8 = FUN_00556e69(local_8), local_8 == 0)))))) {
    *param_4 = 0;
  }
  else {
    FUN_0093798c(0,param_3,0,0,param_2);
    iVar1 = FUN_005570db(local_8,local_2c);
    *param_4 = iVar1;
    if (iVar1 == 0) {
      uVar2 = FUN_009424db(local_8,local_2c);
      *param_4 = local_24;
      return uVar2;
    }
  }
  return 0;
}

