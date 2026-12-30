// FUN_0084258a at 0084258a

void __fastcall FUN_0084258a(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_8 [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    _invalid_parameter_noinfo();
  }
  FUN_00842504(local_8,param_1,uVar2,param_1,uVar1);
  return;
}

