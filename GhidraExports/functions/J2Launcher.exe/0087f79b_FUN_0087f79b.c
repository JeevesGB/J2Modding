// FUN_0087f79b at 0087f79b

undefined4 __fastcall FUN_0087f79b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_38 [32];
  undefined4 local_18;
  undefined1 local_10 [8];
  int local_8;
  
  uVar2 = 0;
  iVar1 = (**(code **)(param_1 + 0xc))(&local_8,0x100,&stack0x00000004,local_10,0,0);
  if (iVar1 == -0x3fffffcc) {
    uVar2 = 1;
  }
  else {
    if (iVar1 == 0) {
      if (local_8 == 0) {
        return 0;
      }
      _memset(local_38,0,0x28);
      local_18 = 0x20;
      iVar1 = (**(code **)(param_1 + 8))(local_8,local_10,local_38,0x28,4);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
    }
    (**(code **)(param_1 + 0x18))(local_8);
  }
  return uVar2;
}

