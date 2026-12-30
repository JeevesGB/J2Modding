// FUN_009935b8 at 009935b8

undefined4 __thiscall
FUN_009935b8(int param_1,int param_2,int param_3,uint param_4,uint param_5,void *param_6,
            uint *param_7)

{
  uint _Size;
  byte bVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  bVar1 = 0;
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    uVar2 = 0x80070015;
  }
  else {
    if (param_2 == 7) {
      bVar1 = 0;
    }
    else if (param_2 == 8) {
      bVar1 = 1;
      param_5 = param_4;
    }
    else {
      param_5 = 0;
      if (param_2 == 9) {
        bVar1 = ~(byte)(param_4 >> 0x11) & 1;
        param_5 = param_4;
      }
    }
    param_5 = param_5 & 0xffff;
    if (param_3 == 0x585207d1) {
      param_5 = param_5 + 0xc;
    }
    if (param_5 < 0x1a) {
      puVar3 = (uint *)(param_1 + 0xd0 + param_5 * 8);
      if (bVar1 == 0) {
        puVar3 = (uint *)(param_1 + param_5 * 8);
      }
      if ((void *)puVar3[1] != (void *)0x0) {
        _Size = *puVar3;
        if (*param_7 < _Size) {
          *param_7 = _Size;
          return 0x8007007a;
        }
        memcpy(param_6,(void *)puVar3[1],_Size);
        *param_7 = *puVar3;
        return 0;
      }
    }
    uVar2 = 0x80070002;
  }
  return uVar2;
}

