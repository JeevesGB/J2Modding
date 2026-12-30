// FUN_009540a9 at 009540a9

undefined4 __thiscall FUN_009540a9(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int local_c;
  uint local_8;
  
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 0x10;
  local_8 = (uint)(((byte)*(undefined4 *)(param_1 + 0xf0) & 0x20) == 0x20);
  local_c = param_1;
  for (puVar1 = *(undefined4 **)(param_1 + 0x18); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[8]) {
    iVar2 = FUN_009391b1(*puVar1,&local_c);
    if (-1 < iVar2) {
      FUN_00953ea0(*puVar1,param_2,param_3,local_8);
    }
  }
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) & 0xffffffef;
  return 0;
}

