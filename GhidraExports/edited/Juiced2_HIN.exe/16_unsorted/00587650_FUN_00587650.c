// FUN_00587650 at 00587650

undefined4 * FUN_00587650(undefined4 *param_1,undefined4 *param_2)

{
  uint _Size;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x11] = 0;
    param_1[0xf] = 0;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x19;
  puVar3 = param_1 + 0x19;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  _Size = param_2[0x2b];
  if (_Size == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 0x2c;
  }
  if (_Size < 0x97) {
    if ((puVar2 == (undefined4 *)0x0) || (_Size == 0)) {
      param_1[0x2b] = 0;
    }
    else {
      param_1[0x2b] = _Size;
      _memcpy(param_1 + 0x2c,puVar2,_Size);
    }
  }
  *(undefined8 *)(param_1 + 0x52) = *(undefined8 *)(param_2 + 0x52);
  *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_2 + 0x54);
  *(undefined8 *)(param_1 + 0x56) = *(undefined8 *)(param_2 + 0x56);
  return param_1;
}

