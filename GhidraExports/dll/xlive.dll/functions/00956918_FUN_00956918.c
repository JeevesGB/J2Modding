// FUN_00956918 at 00956918

void __fastcall FUN_00956918(int param_1)

{
  int iVar1;
  undefined1 local_34 [16];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x20) == 0)) {
      FUN_00942c3e(iVar1,0);
    }
    else {
      FUN_00942c3e(iVar1,1);
      FUN_00956692(local_34,&local_24,local_8);
      local_14 = local_24;
      local_10 = local_20;
      local_c = 0;
      FUN_00938f19(*(undefined4 *)(param_1 + 0x2c),&local_14);
      FUN_00938eb1(*(undefined4 *)(param_1 + 0x2c),local_1c,local_18);
    }
  }
  return;
}

