// FUN_008888bc at 008888bc

void __fastcall FUN_008888bc(uint param_1)

{
  int iVar1;
  int iVar2;
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x2cec) != 0) {
    local_c = param_1;
    local_8 = param_1;
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1bb8) + 4))();
    if (iVar1 != 0) {
      local_8 = 0;
      local_c = 0;
      iVar1 = FUN_00977514(param_1 + 0x1c0c,0x883,0x75c,param_1 + 0x3c0,&local_8,&local_c);
      if (iVar1 == 0) {
        *(uint *)(param_1 + 0xb1c) = local_8 / 0x274;
        FUN_00887be3();
      }
      iVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 0x10));
      iVar2 = FUN_00887ba1(0x13);
      if (iVar2 != 0) {
        iVar1 = iVar1 + -1;
      }
      FUN_008b71ee(*(undefined4 *)(param_1 + 0x10),0,1);
      if (-1 < iVar1) {
        FUN_00953367(*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0xb1c) + iVar1);
      }
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x50),0);
    }
  }
  return;
}

