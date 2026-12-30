// FUN_00423689 at 00423689

void __fastcall FUN_00423689(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int local_54;
  char local_4d;
  int *local_4c;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_4c = (int *)0x0;
  *(undefined4 *)(param_1 + 0x139ac) = 1;
  FUN_00570730(param_1,local_48,"%s.hdr");
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0xc))(&local_54,local_48,0);
  piVar1 = (int *)FUN_0042a213();
  local_4d = *piVar1 != 0;
  if (local_54 != 0) {
    FUN_0056f0d0();
  }
  if (local_4d == '\0') {
    if (local_4c != (int *)0x0) {
      FUN_0056f0d0();
    }
  }
  else {
    (**(code **)(*local_4c + 0x14))(param_1 + 0xa9c,100);
    FUN_00420a0e(&local_4c);
    FUN_00570730(extraout_ECX,local_48,"%s.dat");
    (**(code **)**(undefined4 **)(DAT_007a08e8 + 0xc))(&local_54,local_48,0);
    FUN_0042a213();
    if (local_54 != 0) {
      FUN_0056f0d0();
    }
    if (local_4c != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x139ac) = 1;
      *(undefined4 *)(param_1 + 0xe8) = 1;
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xa9c);
      FUN_00420f74();
      if (local_4c != (int *)0x0) {
        FUN_0056f0d0();
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

