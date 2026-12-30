// FUN_0087fa3a at 0087fa3a

bool __fastcall FUN_0087fa3a(int param_1)

{
  int iVar1;
  undefined1 local_34 [32];
  undefined4 local_14;
  undefined1 local_c [8];
  
  _memset(local_34,0,0x28);
  iVar1 = *(int *)(param_1 + 0x8a0);
  if (iVar1 != 0) {
    local_14 = 0x27;
    (**(code **)(param_1 + 8))(iVar1,local_c,local_34,0x28,4);
    (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x8a0));
  }
  return iVar1 != 0;
}

