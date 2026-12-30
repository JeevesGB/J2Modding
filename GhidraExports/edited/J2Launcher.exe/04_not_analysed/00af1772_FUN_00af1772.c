// FUN_00af1772 at 00af1772

undefined4 __thiscall
FUN_00af1772(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_2c [32];
  int local_c;
  byte local_5;
  
  local_c = 0x20;
  _memset(local_2c,0,0x20);
  local_5 = 0;
  iVar1 = FUN_00af1c83(param_1 + (*(int *)(param_1 + 0x1b8) + 4) * 0xc,param_2,param_3,param_4,
                       param_5,local_2c,&local_c,&local_5);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 1;
    iVar1 = 0x20;
    if (local_c < 0x20) {
      iVar1 = local_c;
    }
    *(uint *)(param_1 + 8) = (uint)local_5;
    *(int *)(param_1 + 0xc) = iVar1;
    FUN_00af6c64(param_1 + 0x10,local_2c,iVar1);
    uVar2 = 1;
  }
  return uVar2;
}

