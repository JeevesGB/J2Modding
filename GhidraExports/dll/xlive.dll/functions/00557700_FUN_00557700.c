// FUN_00557700 at 00557700

void __thiscall FUN_00557700(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_2c [36];
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"btnB",&local_8);
  if ((-1 < iVar1) && (param_2 == local_8)) {
    FUN_0093798c(0,0x5801,0,0,0);
    FUN_009424db(*(undefined4 *)(param_1 + 4),local_2c);
    *param_3 = 1;
  }
  return;
}

