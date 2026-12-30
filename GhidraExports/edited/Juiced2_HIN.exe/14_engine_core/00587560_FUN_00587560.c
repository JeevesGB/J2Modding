// FUN_00587560 at 00587560

undefined4 * FUN_00587560(undefined4 *param_1,undefined4 *param_2)

{
  uint _Size;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = *param_2;
  if (param_1 + 1 != (undefined4 *)0x0) {
    param_1[0x12] = 0;
    param_1[0x10] = 0;
    *(undefined2 *)(param_1 + 0x13) = 0;
  }
  puVar3 = param_1 + 1;
  puVar2 = param_2;
  for (iVar1 = 0x14; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar3 = puVar3 + 1;
  }
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  FUN_00587920(param_2 + 0x1e);
  FUN_00587990(param_1 + 0x22,param_2 + 0x22);
  _Size = param_2[0x26];
  if (_Size == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 0x27;
  }
  if (_Size < 0x97) {
    if ((puVar2 == (undefined4 *)0x0) || (_Size == 0)) {
      param_1[0x26] = 0;
    }
    else {
      param_1[0x26] = _Size;
      _memcpy(param_1 + 0x27,puVar2,_Size);
    }
  }
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  if (param_1 + 0x4f != (undefined4 *)0x0) {
    param_1[0x60] = 0;
    param_1[0x5e] = 0;
    *(undefined2 *)(param_1 + 0x61) = 0;
  }
  puVar2 = param_2 + 0x4f;
  puVar3 = param_1 + 0x4f;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

