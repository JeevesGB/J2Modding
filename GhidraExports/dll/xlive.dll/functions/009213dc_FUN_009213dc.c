// FUN_009213dc at 009213dc

void __thiscall FUN_009213dc(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int local_68;
  int local_64 [6];
  undefined4 local_4c;
  undefined2 local_48;
  undefined1 local_46 [62];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_4c = param_3;
  (**(code **)(*param_1 + 0xc))();
  param_1[3] = (int)param_2;
  (**(code **)(*param_2 + 4))();
  iVar1 = FUN_0091d370();
  local_68 = 0;
  param_1[2] = iVar1;
  piVar2 = local_64;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  local_48 = 0;
  memset(local_46,0,0x3e);
  FUN_0092078c(&local_48,L"memory://%08x,%x",local_4c,param_4);
  iVar1 = (**(code **)(*param_2 + 0xc4))(&local_48,&local_68,param_1 + 5);
  if (-1 < iVar1) {
    param_1[0x16] = local_68;
    param_1[0x17] = local_64[0];
  }
  FUN_0045228a();
  return;
}

