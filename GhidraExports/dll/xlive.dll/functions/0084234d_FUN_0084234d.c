// FUN_0084234d at 0084234d

void FUN_0084234d(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_50 [3];
  undefined1 local_4d;
  undefined4 local_4c;
  undefined4 local_48;
  wchar_t local_44 [32];
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)auStack_50;
  memset(local_44,0,0x40);
  local_4d = 0;
  local_4c = 0xea0e9e7;
  local_48 = 0x9e0ea;
  swprintf_s(local_44,0x20,L"%s%d",L"Norris",0);
  local_4d = 1;
  FUN_008420fa(&local_4c,&local_4d,param_1,param_2);
  FUN_0045228a();
  return;
}

