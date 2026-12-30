// FUN_009ade2a at 009ade2a

undefined4 __thiscall
FUN_009ade2a(int param_1,int param_2,uint param_3,undefined4 *param_4,uint *param_5)

{
  uint _Size;
  undefined4 uVar1;
  
  if ((param_3 & 0x8000000) == 0) {
    _Size = *(uint *)(param_1 + (param_2 + 0x3c) * 0xc);
    if (*param_5 < _Size) {
      uVar1 = 0;
      goto LAB_009ade82;
    }
    memcpy(param_4,*(void **)(param_2 * 0xc + 0x2cc + param_1),_Size);
  }
  else {
    *param_4 = *(undefined4 *)(param_2 * 0xc + 0x2cc + param_1);
  }
  uVar1 = 1;
LAB_009ade82:
  *param_5 = *(uint *)((param_2 + 0x3c) * 0xc + param_1);
  return uVar1;
}

