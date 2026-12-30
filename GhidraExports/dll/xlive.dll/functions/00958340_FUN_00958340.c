// FUN_00958340 at 00958340

undefined4 __thiscall FUN_00958340(int param_1,undefined4 param_2)

{
  uint uVar1;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(param_1 + 8) != '\0') {
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_00953124(param_2,&local_10,&local_14);
      FUN_00953124(*(undefined4 *)(param_1 + 0x84),&local_8,&local_c);
      uVar1 = *(uint *)(param_1 + 4);
      local_2c = 0.0;
      local_28 = 0.0;
      local_20 = 1.0;
      local_1c = 1.0;
      local_18 = 0x3f800000;
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) == 0) {
          if ((uVar1 & 4) == 0) {
            if ((uVar1 & 8) != 0) {
              local_20 = local_10 / local_8;
              local_1c = local_20;
            }
          }
          else {
            local_20 = local_10 / local_8;
            local_1c = local_14 / local_c;
          }
        }
        else {
          local_2c = (local_10 - local_8) * 0.5;
          local_28 = (local_14 - local_c) * 0.5;
        }
      }
      else {
        FUN_00938eb1(param_2,local_8,local_c);
      }
      local_20 = *(float *)(param_1 + 0x5c) * local_20;
      local_1c = *(float *)(param_1 + 0x60) * local_1c;
      local_18 = *(undefined4 *)(param_1 + 100);
      local_38 = local_2c + *(float *)(param_1 + 0x68);
      local_34 = *(float *)(param_1 + 0x6c) + local_28;
      local_30 = *(float *)(param_1 + 0x70) + 0.0;
      FUN_00938f71(*(undefined4 *)(param_1 + 0x84),&local_20);
      FUN_00938f19(*(undefined4 *)(param_1 + 0x84),&local_38);
    }
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return 0;
}

