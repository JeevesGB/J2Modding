// FUN_0099f670 at 0099f670

int FUN_0099f670(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  size_t _Size;
  int local_8;
  
  uVar1 = *param_2 >> 0x1c;
  local_8 = 8;
  if (uVar1 == 1) {
    _Size = 4;
    if (param_3 < 0xc) {
      return 0;
    }
    param_1[2] = param_2[4];
    goto LAB_0099f715;
  }
  if (uVar1 == 2) {
LAB_0099f6a1:
    if (param_3 < 0x10) {
      return 0;
    }
    param_1[2] = param_2[4];
    param_1[3] = param_2[5];
    _Size = 8;
  }
  else {
    if (uVar1 == 3) {
      if (param_3 < 0x10) {
        return 0;
      }
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 4);
      _Size = 8;
      goto LAB_0099f715;
    }
    if (uVar1 != 4) {
      if (uVar1 == 5) {
        if (param_3 < 0xc) {
          return 0;
        }
        param_1[2] = param_2[4];
        _Size = 4;
        goto LAB_0099f715;
      }
      if (uVar1 != 6) {
        _Size = 0;
        if (uVar1 != 7) goto LAB_0099f715;
        goto LAB_0099f6a1;
      }
    }
    _Size = param_2[4];
    if (param_3 < (int)(_Size + 10)) {
      return 0;
    }
    *(short *)(param_1 + 2) = (short)_Size;
    local_8 = 10;
    memcpy((void *)((int)param_1 + 10),(void *)param_2[5],_Size);
  }
LAB_0099f715:
  *param_1 = *param_2;
  param_1[1] = _Size;
  return local_8 + _Size;
}

