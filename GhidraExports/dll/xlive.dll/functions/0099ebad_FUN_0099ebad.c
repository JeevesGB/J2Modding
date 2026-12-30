// FUN_0099ebad at 0099ebad

undefined4 FUN_0099ebad(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *param_1;
  uVar3 = 1;
  if ((uVar2 & 0xf0000000) == 0) {
    puVar1 = (uint *)FUN_0099e7e0(uVar2);
    if (((puVar1 != (uint *)0x0) && (param_1[4] <= puVar1[1])) &&
       (((*puVar1 & 1) != 0 || (puVar1[3] != param_1[4])))) {
      *puVar1 = *puVar1 & 0xfffffffe;
      puVar1[3] = param_1[4];
      uVar3 = 0;
    }
  }
  else {
    puVar1 = (uint *)FUN_0099e818(uVar2);
    if ((puVar1 != (uint *)0x0) &&
       (((byte)param_1[2] == 0 || ((byte)(puVar1[2] >> 0x1c) == (byte)param_1[2])))) {
      *puVar1 = *puVar1 & 0xfffffffe;
      if (puVar1[2] >> 0x1c == 4) {
        uVar2 = puVar1[1];
        if (param_1[4] <= puVar1[1]) {
          uVar2 = param_1[4];
        }
        puVar1[6] = uVar2;
        memcpy((void *)puVar1[7],(void *)param_1[5],uVar2);
        if (puVar1[6] < 2) {
          puVar1[6] = 2;
        }
        *(undefined2 *)((puVar1[7] - 2) + (puVar1[6] & 0xfffffffe)) = 0;
      }
      else if (puVar1[2] >> 0x1c == 6) {
        uVar2 = puVar1[1];
        if (param_1[4] <= puVar1[1]) {
          uVar2 = param_1[4];
        }
        puVar1[6] = uVar2;
        memcpy((void *)puVar1[7],(void *)param_1[5],uVar2);
      }
      else {
        puVar1[6] = param_1[4];
        puVar1[7] = param_1[5];
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}

