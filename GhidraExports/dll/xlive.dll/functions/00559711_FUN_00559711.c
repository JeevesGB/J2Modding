// FUN_00559711 at 00559711

void __thiscall FUN_00559711(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (-(uint)(1 < *param_1 - 1U) & 0xfffffffe) + 1;
  }
  *param_2 = iVar1 + 1;
  *param_3 = param_1[0x2c4a];
  param_3[1] = param_1[0x2c4b];
  *param_4 = param_1[0x2c4c];
  param_4[1] = param_1[0x2c4d];
  return;
}

