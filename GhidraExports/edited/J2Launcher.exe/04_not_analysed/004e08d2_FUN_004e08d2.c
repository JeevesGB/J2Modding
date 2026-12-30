// FUN_004e08d2 at 004e08d2

int FUN_004e08d2(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_2;
  iVar2 = param_1;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    iVar2 = -0x5a5b81ae;
  }
  else {
    local_c = *(undefined4 *)(param_1 + 0xc);
    local_8 = *(undefined4 *)(param_1 + 0x10);
    param_1 = 0x1c;
    local_10 = 1;
    iVar2 = (**(code **)(iVar2 + 8))(iVar2,&local_10,0xc,&local_2c,&param_1);
    if (iVar2 == -0x3f10f6c5) {
      *puVar1 = local_28;
      puVar1[1] = local_24;
      iVar2 = local_2c;
    }
  }
  return iVar2;
}

