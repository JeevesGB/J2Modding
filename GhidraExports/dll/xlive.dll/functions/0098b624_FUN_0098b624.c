// FUN_0098b624 at 0098b624

uint __fastcall FUN_0098b624(int param_1)

{
  undefined4 *_Dst;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x2c) != -1) {
    FUN_0055ba82(param_1 + 8,1);
  }
  FUN_0055ba1e(0x13,*(undefined4 *)(param_1 + 0x464),0,0);
  _Dst = (undefined4 *)(param_1 + 8);
  memset(_Dst,0,0x450);
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *_Dst = 1;
  *(undefined4 *)(param_1 + 0xc) = 0x13;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x464);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x458) * *(int *)(param_1 + 0x464);
  uVar1 = FUN_0055ba72(_Dst);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
  }
  return uVar1;
}

