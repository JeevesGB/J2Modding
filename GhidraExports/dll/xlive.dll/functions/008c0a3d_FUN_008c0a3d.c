// FUN_008c0a3d at 008c0a3d

undefined4 __thiscall FUN_008c0a3d(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar2 = 0;
  if ((uVar1 != *(uint *)(DAT_00a7b3a0 + 0x554)) && (uVar1 < *(uint *)(DAT_00a7b3a0 + 0x554))) {
    uVar2 = FUN_008bd2ac(uVar1);
    *param_2 = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar2;
}

