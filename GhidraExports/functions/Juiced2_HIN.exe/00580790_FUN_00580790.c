// FUN_00580790 at 00580790

undefined4 * FUN_00580790(undefined4 *param_1,undefined4 *param_2)

{
  uint _Size;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_2;
  puVar3 = param_1;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = param_1 + 0x19;
  iVar2 = 0x20;
  do {
    *(undefined2 *)puVar1 = *(undefined2 *)(((int)param_2 - (int)param_1) + (int)puVar1);
    puVar1 = (undefined4 *)((int)puVar1 + 2);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  _Size = param_2[0x2b];
  if (_Size == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x2c;
  }
  if (_Size < 0x97) {
    if ((puVar1 == (undefined4 *)0x0) || (_Size == 0)) {
      param_1[0x2b] = 0;
    }
    else {
      param_1[0x2b] = _Size;
      _memcpy(param_1 + 0x2c,puVar1,_Size);
    }
  }
  *(undefined8 *)(param_1 + 0x52) = *(undefined8 *)(param_2 + 0x52);
  *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_2 + 0x54);
  *(undefined8 *)(param_1 + 0x56) = *(undefined8 *)(param_2 + 0x56);
  return param_1;
}

