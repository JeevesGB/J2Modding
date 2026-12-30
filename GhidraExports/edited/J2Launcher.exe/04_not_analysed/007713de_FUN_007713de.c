// FUN_007713de at 007713de

uint * FUN_007713de(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  
  if (((param_1 != (uint *)0x0) || (param_2 != 0)) &&
     (puVar1 = (uint *)FUN_007635ad(0x10,s___crypto_x509v3_pcy_data_c_00c84b98,0x5a),
     puVar1 != (uint *)0x0)) {
    uVar2 = FUN_00765f7b();
    puVar1[3] = uVar2;
    if (uVar2 != 0) {
      *puVar1 = -(uint)(param_3 != 0) & 0x10;
      if (param_2 == 0) {
        puVar1[1] = *param_1;
        *param_1 = 0;
      }
      else {
        puVar1[1] = param_2;
      }
      if (param_1 == (uint *)0x0) {
        puVar1[2] = 0;
        return puVar1;
      }
      puVar1[2] = param_1[1];
      param_1[1] = 0;
      return puVar1;
    }
    FUN_0076374b(puVar1);
  }
  return (uint *)0x0;
}

