// FUN_004f908a at 004f908a

undefined4 __thiscall FUN_004f908a(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  void *_Dst;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_3 < 0x11) {
    iVar1 = FUN_004f9074();
    if (iVar1 == 0) {
      local_8 = 0x8007000e;
    }
    else {
      *(uint *)(param_1 + 0x40) = param_3;
      _Dst = (void *)FUN_004f9074();
      memcpy(_Dst,param_2,param_3);
    }
  }
  else {
    local_8 = 0xc004d104;
  }
  return local_8;
}

