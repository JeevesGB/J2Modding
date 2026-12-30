// FUN_00984c54 at 00984c54

undefined4 __thiscall FUN_00984c54(int param_1,ushort param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (*(ushort *)(param_1 + 0x20) < param_2) {
    uVar1 = 0x80004005;
  }
  else {
    *param_3 = (uint)*(ushort *)(*(int *)(param_1 + 0x44) + (uint)param_2 * 2) +
               *(int *)(param_1 + 0x48);
    uVar1 = 0;
  }
  return uVar1;
}

