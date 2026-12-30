// FUN_00583dcf at 00583dcf

undefined4 __thiscall
FUN_00583dcf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  size_t _Size;
  undefined1 local_2c [32];
  size_t local_c;
  byte local_5;
  
  local_c = 0x20;
  _memset(local_2c,0,0x20);
  local_5 = 0;
  iVar1 = FUN_00584367(param_1 + (*(int *)(param_1 + 0x1b8) + 4) * 0xc,param_2,param_3,param_4,
                       param_5,local_2c,&local_c,&local_5);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 1;
    _Size = 0x20;
    if ((int)local_c < 0x20) {
      _Size = local_c;
    }
    *(uint *)(param_1 + 8) = (uint)local_5;
    *(size_t *)(param_1 + 0xc) = _Size;
    FID_conflict__memcpy((void *)(param_1 + 0x10),local_2c,_Size);
    uVar2 = 1;
  }
  return uVar2;
}

