// FUN_00984c2a at 00984c2a

undefined4 __thiscall FUN_00984c2a(int param_1,ushort param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(ushort *)(param_1 + 0x18) < param_2) {
    uVar1 = 0x80004005;
  }
  else {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x40) + (uint)param_2 * 4);
    uVar1 = 0;
  }
  return uVar1;
}

