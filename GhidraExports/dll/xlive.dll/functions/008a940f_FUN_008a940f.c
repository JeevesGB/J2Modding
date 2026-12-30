// FUN_008a940f at 008a940f

void __fastcall FUN_008a940f(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  uVar1 = FUN_0093896f(*(undefined4 *)(param_1 + 0x58));
  uVar1 = FUN_00889e93(uVar1);
  iVar2 = FUN_009cdf7f(uVar1);
  if (iVar2 != 0) {
    local_8 = FUN_009cf111(*(undefined4 *)(iVar2 + 4));
    FUN_008a8c21(5,&local_8);
  }
  return;
}

