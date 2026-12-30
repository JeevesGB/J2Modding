// FUN_005549b6 at 005549b6

void FUN_005549b6(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_5c;
  undefined1 local_58 [16];
  uint local_48;
  uint local_44;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((*(uint *)(param_1 + 8) & 0x200) == 0) {
    iVar1 = FUN_0054d68f(&local_5c);
    if (iVar1 == 1) {
      iVar1 = FUN_0054e5c3(local_5c,local_58);
      if (-1 < iVar1) {
        if ((*(uint *)(param_1 + 0x14) <= local_44) &&
           ((local_44 != *(uint *)(param_1 + 0x14) || (*(uint *)(param_1 + 0x10) <= local_48)))) {
          FUN_004fec6e();
          **(undefined4 **)(param_1 + 0x18) = local_5c;
          FUN_00538718(*(undefined4 *)(param_1 + 0x1c),0,0,0);
          goto LAB_00554a33;
        }
      }
    }
  }
  FUN_0055485d("deviceselector.xex",param_1,param_2);
LAB_00554a33:
  FUN_0045228a();
  return;
}

