// FUN_008c7d49 at 008c7d49

undefined4 __thiscall FUN_008c7d49(int param_1,ushort param_2,ushort param_3)

{
  undefined4 uVar1;
  undefined2 *local_c;
  undefined4 local_8;
  
  _param_3 = (uint)(param_3 >> 8) | ((param_3 & 0xff) << 0x10) >> 8 | (param_2 & 0xff00) << 8 |
             (uint)param_2 << 0x18;
  local_c = &param_3;
  local_8 = 4;
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_009aecb4(*(int *)(param_1 + 0x18),(int *)(param_1 + 0x1c),1,0,&local_c,1,0,0,0,0,3);
  }
  return uVar1;
}

